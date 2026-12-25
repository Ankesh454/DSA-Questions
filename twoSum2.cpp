#include <iostream>
using namespace std;

vector<int> twoSum(vector<int>& numbers, int target) {
    int st=0;
    int end=numbers.size()-1;
    int currSum=0;

    while(st<end){
        currSum=numbers[st]+numbers[end];

        if(currSum==target){
            return {st+1,end+1};
        }else if(currSum>target){
            end--;
        }else{
            st++;
        }
    }
    return {};
}

int main() {
    vector<int> numbers = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = twoSum(numbers, target);
    cout<<"["<<result[0]<<", "<<result[1]<<"]"<<endl;
    return 0;
}