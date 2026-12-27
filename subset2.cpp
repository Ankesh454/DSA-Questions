#include <iostream>
using namespace std;

void allsubset(vector<int>& arr, vector<int>& ans,
                int i, vector<vector<int>>& subset) {

    if(i == arr.size()) {
        subset.push_back(ans);
        return;
    }

    // Include current element
    ans.push_back(arr[i]);
    allsubset(arr, ans, i+1, subset);

    // Backtracking
    ans.pop_back();

    // Skip duplicates
    int ind = i+1;

    while(ind < arr.size() && arr[ind] == arr[i]) {
        ind++;
    }

    // Exclude current element
    allsubset(arr, ans, ind, subset);
}

vector<vector<int>> subsetsWithDup(vector<int>& nums) {

    sort(nums.begin(), nums.end());

    vector<vector<int>> subset;
    vector<int> ans;

    allsubset(nums, ans, 0, subset);

    return subset;
}

int main() {
    vector<int> nums = {1,2,2};
    vector<vector<int>> result = subsetsWithDup(nums);
    
    for(int i = 0; i < result.size(); i++){
        cout << "[";
        for(int j = 0; j < result[i].size(); j++){
            cout << result[i][j] << " ";
        }
        cout << "]" << endl;
    }
    return 0;
}