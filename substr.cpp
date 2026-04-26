#include <iostream>
#include <string>
using namespace std;

// string manipulation

int main(){
    string s="Meera";
    int n=s.size();
    
    for(int i=0;i<n;i++){
        int j=1;
        while(j<=n-i){
            cout<<s.substr(i,j)<<" ";
            
            j++;
        }cout<<endl;
    
    }
    
   
    return 0;

}