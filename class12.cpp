#include <iostream>
using namespace std;

class Employee{
private:
int Age;
int Marks;
public:
Employee(int age,int marks){
    Age=age;
    Marks=marks;
}
void show(){
    cout<<Age<<endl;
    cout<<Marks<<endl;
}
};

int main(){
    Employee emp1=Employee(12,45);
    emp1.show();
    
}

