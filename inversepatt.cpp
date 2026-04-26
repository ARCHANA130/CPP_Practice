#include <iostream>
using namespace std;

int main(){
    /*int n;
    cout<<"Enter number:";
    cin>>n;
    for(int i=n;i>0;i--){
        for(int j=1;j<=i; j++){
            cout<<j<<" ";
        }cout<<endl;
    }*/
    int x;
    cout<<"Enter number:";
    cin>>x;
     for(int i=1;i<=x;i++){
        for(int j=1;j<=i; j++){
            if (i%2==0 && j%2!=0){
                cout<<"0 ";
            }else if (i%2!=0 && j%2==0) cout<<"0 ";
            else cout<<"1 ";
            
        }cout<<endl;
        }
}