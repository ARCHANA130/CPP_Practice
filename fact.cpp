#include <iostream>
using namespace std;

int fact(int n){
    int factorial=1;
    for (int i=2;i<=n;i++){
        factorial*=i;
    }return factorial;
}

int main(){
    int rows;
    cin>>rows;
    for(int i=0;i<=rows;i++){
        for(int j=0;j<=i;j++){
            int t;
            t=fact(i)/(fact(i-j)*fact(j));
            cout<<t<<" ";
        }cout<<endl;
    }
}
