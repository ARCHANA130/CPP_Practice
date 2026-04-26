#include <iostream>
using namespace std;

int prime_check(int a){
        int i=2,flag=0;
        //if(a==1) cout<<"Neither prime nor composite"<<endl;
        while(i<=a/2){
            if(a%i==0) {
                flag=1;
                break;
                
            }i++;
        }
       //if(flag==0 && a!=1) cout<<a<<endl;
        return flag;
        }
        
int main(){
    
      int n;
      cin>>n;
      int j=2;
      for(int i=2;i<=n+1;i++){
         while(prime_check(j)!=0){
             j++;
         }cout<<j<<endl;
         j++;
        
      }


    }

      
