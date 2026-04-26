#include <iostream>
#include <thread>
int main(){
#ifdef __STDCPP_THREADS__
std::cout << "threads_on";
#else
std::cout << "threads_off";
#endif
}

