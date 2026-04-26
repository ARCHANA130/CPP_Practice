#include <iostream>
using namespace std;

void decitobin(int n){
    int arr1[32]={};
    int i=0;
        while(n>0){
    
        arr1[i]=n%2;
        n/=2;
        i++;
    }
    for(int j=i-1;j>=0;j--){
        cout<<arr1[j];
    }
}
int decitobineg(int m){
    int ans=0,i=1;
     while(m!=0){
        int bit=m&1;
        ans+=bit*i;
        m>>=1;
        i*=10;
    }return ans;
}
int main(){
    int x;
    cin>>x;
   
    int neg_number=~x+1;
    cout<<neg_number;
    cout<<decitobineg(neg_number);
    int m=0;
    while(x!=0){
        m=x&1;
        m<<=1;
        x>>=1;
    }cout<<m;
    
    
    return 0;
}