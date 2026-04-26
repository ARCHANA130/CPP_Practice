//Book allocation problem using binary search
#include <iostream>
using namespace std;

bool ispossibleSol(int arr[],int n,int m,int mid){
    int pageSum=0;
    int studenCount=1;
    for(int i=0;i<n;i++){
        if(pageSum+arr[i]<=mid){
            pageSum+=arr[i];
        }else {
            studenCount++;
            if(studenCount>m || arr[i]>mid){
            return false;
        }}
    }return true;
}


int bookalloc(int arr[],int n,int m){
    int s=0;
    int sum=0;
    for(int i=0;i<n;i++){
       sum+=arr[i];
    }
    int ans=-1;
    int e=sum;
    int mid=s+(e-s)/2;
    
    while(s<=e){
        if(ispossibleSol(arr,n,m,mid)){
            ans=mid;
            e=mid-1;
        }else{
            s=mid+1;
        }mid=s+(e-s)/2;
    }return ans;
}

int main(){
    int arr[]={30,40,20,10};
    cout<<bookalloc(arr,4,2);
    return 0;
}