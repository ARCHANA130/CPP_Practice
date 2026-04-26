#include <iostream>
using namespace std;

int main(){
   int a=10;
   int *p=&a;
   cout<<p<<endl;
   cout<<*p<<endl;
   int a1[5]={7,1,3,4,8};
   cout<<*(a1+2)<<endl;
   cout<<a1+1<<endl;
   cout<<&a1[0]+1<<endl;
   //cout<<&(a1+1)<<endl;  //invalid
   cout<<*a1+1;
  
}
