#include <iostream>
using namespace std;

int complement(int m){
    if(m==0){
        return 1;
    }
    int n=m;
    int mask=0;
    while(n!=0){
        mask=(mask<<1)|1;
        n>>=1;
    }
    
    return (~m&mask);
}



int main(){
    int x;
    cin>>x;
    //cout<<complement(x);

    cout<<~x+1;

}