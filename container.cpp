#include <iostream>
#include <vector>
//#include <iterator>
#include <algorithm>
using namespace std;

int even(int n, int m){
    return n*m;
}
int main(){
   int v1[]={1,2,3,4,5};
   int v2[]={3,4,5,6,7};
   int res[10];
   vector<int>::iterator it;
   //it=search(v1.begin(),v1.end(),v2.begin(),v2.end());
   transform(v1,v1+5,v2,res,even);
   for(int i=0;i<5;i++){
    cout<<res[i]<<endl;
   }
}