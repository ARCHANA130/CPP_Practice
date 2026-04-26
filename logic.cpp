#include <iostream>
using namespace std;

int main() {
    // your code goes here
	int t;
	cin>>t;
	while(t--){
	   int n;
	   cin>>n;
	   char S[n+1];
	   for(int i=0;i<n;i++){
	       cin>>S[i];
	   }
	   int cnt=0;
	   for(int i=0;i<n-1;i++){
	       if(S[i]=='1') {
	           cout<<"IDK"<<endl;
	           cnt++;}
	           else {cout<<"NO"<<endl;}
	       
	   }
	   if(cnt==n-1 && S[n-1]=='1') cout<<"YES"<<endl;
	   else cout<<"NO"<<endl;
	       
	   }
	return 0;
}
