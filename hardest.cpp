#include <atomic>
#include <thread>
#include <vector>
#include <iostream>
#include <chrono>
#include <cstdlib>

constexpr size_t QUEUE_SIZE = 1024;

struct Order {
    int id;
    double price;
    int quantity;
};

class LockFreeRingBuffer {
private:
    Order buffer[QUEUE_SIZE];

    std::atomic<size_t> head{0};
    std::atomic<size_t> tail{0};

public:

    bool push(const Order& order) {

        size_t current_tail = tail.load(std::memory_order_relaxed);
        size_t next_tail = (current_tail + 1) % QUEUE_SIZE;

        if (next_tail == head.load(std::memory_order_acquire)) {
            return false; // queue full
        }

        buffer[current_tail] = order;

        tail.store(next_tail, std::memory_order_release);

        return true;
    }

    bool pop(Order& order) {

        size_t current_head = head.load(std::memory_order_relaxed);

        if (current_head == tail.load(std::memory_order_acquire)) {
            return false; // queue empty
        }

        order = buffer[current_head];

        head.store((current_head + 1) % QUEUE_SIZE,
                   std::memory_order_release);

        return true;
    }
};

LockFreeRingBuffer market_queue;

inline void producer_backoff() {
#if defined(__STDCPP_THREADS__)
    std::this_thread::yield();
#endif
}

void process_order(const Order& order) {

    if (order.price < 105.5) {

        std::cout << "BUY "
                  << order.id
                  << " price="
                  << order.price
                  << " qty="
                  << order.quantity
                  << std::endl;

    } else {

        std::cout << "SELL "
                  << order.id
                  << " price="
                  << order.price
                  << " qty="
                  << order.quantity
                  << std::endl;
    }
}

void market_data_producer() {

    int id = 0;

    while (true) {

        Order order {
            id++,
            100.0 + (rand() % 100) / 10.0,
            rand() % 100
        };

        while (!market_queue.push(order)) {
            producer_backoff();
        }
    }
}

void trading_engine() {

    Order order;

    while (true) {

        if (market_queue.pop(order)) {

            process_order(order);
        }
    }
}

int main() {

#if defined(__STDCPP_THREADS__)

    std::thread producer(market_data_producer);

    std::thread engine(trading_engine);

    producer.join();
    engine.join();

#else

    std::cerr << "std::thread is not available in this compiler; running single-thread fallback." << std::endl;

    int id = 0;

    while (true) {

        Order order {
            id++,
            100.0 + (rand() % 100) / 10.0,
            rand() % 100
        };

        process_order(order);
    }

#endif
}