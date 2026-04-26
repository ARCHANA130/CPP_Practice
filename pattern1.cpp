#include <iostream>
using  namespace std;

int main(){

    int n=5;
    for (int i = 1; i <=n; i++)
    {
      for(int j=1;j<=n-i+1;j++){
        cout<<j;      }
      for(int j=1;j<i;j++){
        cout<<"**";
      }
      int k=n-i+1;
      for(int j=1;j<=n-i+1;j++){
        cout<<k-j+1;
      }   
        cout<<endl;
    }
    
    return 0;
}