#include <iostream>

using namespace std;

int sum_first(int n){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }return sum;
}
bool check(int x,int y,int z){
    int a=max(x,max(y,z));
    int a,b,c;
    if (a==x)  {b=y; c=y;}
    else if (a==y){ b=x; c=z;}
    else {b==x;b==y;}
    if (a*a==b*b+c*c)  return true;
    else return false;
}
int main(){
    int m;
    cin>>m;
    int sumof=sum_first(m);
    cout<<sumof<<endl;
    int x,y,z;
    cin>>x>>y>>z;
    if (check(x,y,z))   cout<<"Pythagoras";
    else cout<<"NOt pythagorean";
}