#include <iostream>
using namespace std;

int main(){
   /* int n;
    cout<<"Enter number:";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }
        for(int j=i;j>0;j--){
            cout<<j<<" ";
        }
        for(int j=2;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }*/
    int n;
    cout<<"Enter number:";
    cin>>n;
    for (int i=1;i<=n;i++){
        for (int j=1;j<=n-i;j++)
        cout<<"  ";
        for(int j=i;j>0;j--){
            cout<<"* ";
        }
        for(int j=2;j<=i;j++){
            cout<<"* ";
        } cout<<endl;
    }
    for (int i=n;i>0;i--){
        for (int j=1;j<=n-i;j++)
        cout<<"  ";
        for(int j=i;j>0;j--){
            cout<<"* ";
        }
        for(int j=2;j<=i;j++){
            cout<<"* ";
        } cout<<endl;
    }
}
