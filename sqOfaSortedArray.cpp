#include <iostream>
using namespace std;

vector<int> sortedSquares(vector<int>& nums) {
    int n=nums.size();
    int i=0;
    int j=n-1;

    vector<int> ans(n);

    for(int k=n-1;k>=0;k--){
        int left = nums[i]*nums[i];
        int right = nums[j]*nums[j];

        if(left>=right){
            ans[k]=left;
            i++;
        }else{
            ans[k]=right;
            j--;
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {-4,-1,0,3,10};
    vector<int> ans = sortedSquares(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}