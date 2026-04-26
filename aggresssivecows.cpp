//aggressive cows problem
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isPossible(vector<int>arr,int k,int mid){

}

int aggresssive_cows(vector<int>arr, int k){
       sort(arr.begin(),arr.end());
       int s=0;
       int e=arr[arr.size()-1];
       int mid=s+(e-s)/2;
       int ans=-1;
       while(s<=e){
           if(isPossible(arr,k,mid)){
            ans=mid;
            s=mid+1;
           }else e=mid-1;
       }return ans;


}


int main(){


}