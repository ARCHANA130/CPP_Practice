#include <iostream>
using namespace std;

int main(){
  int n;
  cin>>n;
  int a[n];
  for(int i=0;i<n;i++){
    cin>>a[i];
  }
  for(int i=0;i<n-1;i++){
    int flag=0;
    for(int j=0;j<n-1-i;j++){
        if(a[j]>a[j+1]){
            int temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
            flag=1;
        }
       } if(flag==0) break;
    }
  
  for(int k=0;k<n;k++){
    cout<<a[k]<<" ";
  }
  cout<<endl;
 
  int key;
  cin>>key;
  int s=0,e=n;
  while(s<=e){
    int mid=(s+e)/2;
    
    if(a[mid]==key) {cout<<mid; break;}
    else if(a[mid]>key) e=mid-1;
    else s=mid+1;
  }
  
  
}