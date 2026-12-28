#include <iostream>
using namespace std;

int lowerBound(int arr[],int n,int target){
    int low=0,high=n-1;
    int ans=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]>=target){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return ans;
}

int main() {
    int arr[] = {1, 2, 4, 4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 4;
    int index = lowerBound(arr, n, target);
    cout << "Lower bound of " << target << " is at index: " << index << endl;
    return 0;
}