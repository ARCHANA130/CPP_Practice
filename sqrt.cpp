#include <iostream>
using namespace std;

long long int sqrt_binarysearch(int n){
    int s=0;
    int e=n;
    long long int ans=-1;
    while(s<=e){
        long long int mid=(s+e)/2;
        long long int k=mid*mid;
        if(k==n) return mid;
        else if(k<n) { ans=mid; s=mid+1;}
        else e=mid-1;
    
        
    }return ans;

}
double sqrt_precision(int x,int pres,int tempsol){
    double factor=1;
    double ans=tempsol;
    for(int i=0;i<pres;i++){
        factor/=10;
        for(double j=ans;j*j<x;j=j+factor){
            ans=j;
        }
    }return ans;
}


int main(){
    cout<<sqrt_binarysearch(25)<<endl;
    cout<<sqrt_binarysearch(1000000)<<endl;
    cout<<sqrt_precision(2,3,1);

    return 0;
}