#include <iostream>
using namespace std;

int main(){
    int x=10;
    // void pointer
    void *ptr=&x;
    cout<<*(int*)ptr<<endl;;

    // references
    int y=20;
    int &a=y;
    y=y+1;
    a=a+1;
    cout<<y<<a;
}





