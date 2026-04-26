#include <iostream>
#include <cmath>
using namespace std;

void swapalt(int arr[],int size){
   int st=0;
   while(st+1<size){
      int temp=arr[st];
      arr[st]=arr[st+1];
      arr[st+1]=temp;
      st+=2;
   }
}
void printarr(int arr[],int size){
   for(int i=0;i<size;i++){
      cout<<arr[i]<<" ";
   }
}

int main(){
   // int t=3;
   // while(t--){
   //   int no_ofdigits;
   //   cin>>no_ofdigits;
   //   int n=pow(10,no_ofdigits-1);
   //   while(!(n%2!=0 && n%3==0 && n%9!=0)){
   //      n++;
   //   }cout<<n;
   // }
   int arr[5]={1,2,3,4,5};
   int brr[6]={7,5,2,4,3,1};
   swapalt(arr,5);
   swapalt(brr,6);
   printarr(arr,5);
   cout<<endl;
   printarr(brr,6);


   return 0;
}