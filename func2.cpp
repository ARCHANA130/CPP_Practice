#include <iostream>
using namespace std;
/*
//call by value
void swap(int a,int b){
    int temp=a;      //local variable
    a=b;
    b=temp;
    cout<<a<<" "<<b;
}
// call by address
void swap(int *a,int *b){
     int temp=*a;
     *a=*b;
     *b=temp;
}*/
// call by reference 
void swap(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
}

int main(){
      int x=10,y=20;
      swap(x,y);
      
      cout<<x<<" "<<y;
     /*swap(&x,&y);
      cout<<"\n";
      cout<<x<<" "<<y;*/
}