#include <iostream>
using namespace std;

void solve(int i,vector<int>& candidates,int target,vector<vector<int>> &ans,vector<int> &temp){

    if(target == 0){
        ans.push_back(temp);
        return;
    }
    if(i == candidates.size() || target < 0){
        return;
    }

    //pick
    if(candidates[i] <= target){
        temp.push_back(candidates[i]);
        solve(i,candidates,target-candidates[i],ans,temp);

        temp.pop_back();
    }
    //not pick
    solve(i+1,candidates,target,ans,temp);
}

vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    vector<vector<int>> ans;
    vector<int> temp;

    solve(0,candidates,target,ans,temp);

    return ans;
}

int main() {
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;
    vector<vector<int>> result = combinationSum(candidates, target);
    return 0;
}