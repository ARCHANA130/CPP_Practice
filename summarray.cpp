#include <iostream>
#include <vector>
using namespace std;
vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> ans(2);
        ans[0]=-1;
        ans[1]=-1; 
        int t=2;
        bool flag=true;
        if(nums.size()==0) return ans;
        while(t--){
            int s=0,e=nums.size();
            
        while(s<=e){
            int mid=s+(e-s)/2;
            if(target==nums[mid]){
                if(flag){
                ans[0]=mid;
                e=mid-1;}
                else{
                    ans[1]=mid;
                    s=mid+1;
                }
            }else if(target>nums[mid]) s=mid+1;
            else e=mid-1;
        }flag=false; 
    } 
    return ans; }




int main(){
 vector<int> v={};
 vector<int> res;

 res=searchRange(v,2);
 cout<<res[0]<<" "<<res[1]<<endl;
 
 

}