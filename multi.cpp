#include <iostream>
using namespace std;

int main(){
    int a[3][3]={8,9,4,5,2,7,3,1,2};
    int b[3][3]={7,5,8,7,2,3,1,0,9};
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<a[i][j]<<" ";
        }for(int k=0;k<2;k++){
            cout<<" ";
        }
        for(int m=0;m<3;m++){
            cout<<b[i][m]<<" ";
        }
        cout<<"\n";
    }
    // 2D Array multiplication
    int c[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            c[i][j]=0;
            for(int k=0;k<3;k++){
                c[i][j]+=a[i][k]*b[k][j];
            }
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<c[i][j]<<" ";
        }cout<<"\n";
    }

}