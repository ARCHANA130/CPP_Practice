#include <iostream>
using namespace std;

int main(){
    enum Colors{g1=10,g2,g3,g4};
    Colors k,c=g2;
    cout<<c<<" ";
    int b;
    b=Colors(g4);
    cout<<b<<" ";
    k=Colors(2);
    cout<<k;
}