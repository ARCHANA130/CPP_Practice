#include <iostream>
using namespace std;

void change(int arr[],int val){
    
   arr[2]=val;
}

int main(){
   int a[5]={8,7,2,4,3};
   for(int i=0;i<5;i++){
    cout<<*(a+i)<<" ";
   }
   // arrays can be changed inside a function due to call by reference
   change(a,6);
   cout<<endl;
   for(int i=0;i<5;i++){
    cout<<*(a+i)<<" ";
   }
   
}