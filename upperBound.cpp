#include <iostream>
using namespace std;

int upperBound(int arr[],int n,int target){
    int low=0,high=n-1;
    int ans=-1;

    while(low<=high){
        int mid=low+(high-low)/2;

        if(arr[mid] <= target){
            low=mid+1;
        }
        else{
            ans=mid;
            high=mid-1;
        }
    }
    return ans;
}

int main() {
    int arr[] = {1, 2, 4, 4, 5, 6}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 4;
    int index = upperBound(arr, n, target);
    cout << "Upper bound of " << target << " is at index: " << index;
    return 0;
}