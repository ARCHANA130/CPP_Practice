#include <iostream>
using namespace std;

void fib(int n){
    int t1=0;
    int t2=1;
    int next;
    for(int i=1;i<=n;i++){
        cout<<t2<<endl;
        next=t1+t2;

        t1=t2;
        t2=next;
    }
    return;
}
int main(){
    int x;
    cin>>x;
    fib(x);
    return 0;
}