#include <iostream>
#include <vector>
using namespace std;

vector<int> rowwise_sum(int arr[][4]){
  vector<int> sum;
  for(int i=0;i<3;i++){
    int s=0;
    for(int j=0;j<4;j++){
        s+=arr[i][j];
    }sum.push_back(s);
  }
    return sum;
}


// vector<int,int>rotate_by90(int arr[][3])){
//      vector<int,int> store;
//      int row=arr.size();
//      int col=arr[0].size();
    
//      for(int j=0;j<col;j++){
//         for(int i=row-1;i>=0;i++){
//             store.push_back(arr[i][j]);
//         }
//      }return store;
// }
// void print_matrix(vector<int,int>arr){
//     for(int i=0;i<arr.size();i++){
//         for(int j=0;j<arr[0].size();j++){
//             cout<<arr[i][j]<<" ";
//         }cout<<endl;
//     }
// }

int main(){
     int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
     vector<int> sum_arr=rowwise_sum(arr);
     for(int x:sum_arr){
        cout<<x<<" ";
     }

    int ar1[3][3]={1,2,3,4,5,6,7,8,9};

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<ar1[i][j]<<" ";
        }cout<<endl;
    }
    
    
    return 0;
    
    
}