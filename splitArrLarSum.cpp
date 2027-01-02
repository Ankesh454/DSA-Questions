#include <iostream>
using namespace std;

bool isValidAns(vector<int>& nums, int k,int mid){
    int split = 1;
    int n = nums.size();

    int maxSum = 0;

    for(int i=0;i<n;i++){

        if(maxSum+nums[i]<=mid){
            maxSum = maxSum+nums[i];;
        }else{
            split++;

            if(split>k || nums[i]>mid){
                return false;
            }else{
                maxSum = 0;
                maxSum = maxSum+nums[i];
            }
        }
    }
    return true;
}

int splitArray(vector<int>& nums, int k) {
    int low = 1;
    int high = 0;
    int n = nums.size();
    int ans = 0;

    for(int i=0;i<n;i++){
        high = high + nums[i];
    }

    while(low<=high){
        int mid = low + (high-low)/2;

        if(isValidAns(nums,k,mid)){
            ans = mid;
            high = mid-1;
        }else{
            low = mid+1;
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {7,2,5,10,8};
    int k = 2;
    cout<<splitArray(nums,k)<<endl;
    return 0;
}