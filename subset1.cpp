#include <iostream>
using namespace std;

void solveSubset(vector<int>& nums,vector<vector<int>> &allSubset, vector<int> &ans,int i){
    if(i==nums.size()){
        allSubset.push_back(ans);
        return;
    }

    //include
    ans.push_back(nums[i]);
    solveSubset(nums,allSubset,ans,i+1);

    ans.pop_back();
    //exclude
    solveSubset(nums,allSubset,ans,i
    +1);
}
vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> allSubset;
    vector<int> ans;
    solveSubset(nums,allSubset,ans,0);

    return allSubset;
}

int main() {
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> result = subsets(nums); 
    return 0;
}