#include <iostream>
#include <unordered_set>
using namespace std;

int firstMissingPositive(vector<int>& nums) {
    int n = nums.size();

    unordered_set<int> s;

    for(int i=0;i<n;i++){
        s.insert(nums[i]);
    }

    for(int i=1;i<=n;i++){
        if(s.find(i) == s.end()){
            return i;
        }
    }
    return n+1;
}

int main() {
    vector<int> nums = {3, 4, -1, 1};
    cout << firstMissingPositive(nums) << endl;
    return 0;
}