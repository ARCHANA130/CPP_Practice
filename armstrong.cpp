#include <iostream>
#include <math.h>
using namespace std;

int main(){

        int n;
        cout<<"Enter number:";
        cin>>n;
        int   m=n;
        int sum=0,s=0;
        while(m>0){
            m/=10;
            s++;
        }
        
        m=n;
        while(n>0){
            int rem;
            rem=n%10;
            
            sum+=round(pow(rem,s));
            
            n=n/10;

        }if (sum==m)  cout<<"Armstrong";
        else cout<<"Not armstrong";


}
