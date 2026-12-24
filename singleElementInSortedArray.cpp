#include <iostream>
using namespace std;

int singeNonDuplicate(int arr[],int n){
    int st = 0;
    int end = n-1;

    while(st<=end){
        int mid = (st+end)/2;

        if(arr[mid] != arr[mid-1] && arr[mid] != arr[mid+1]){
            return arr[mid];
        }

        if(mid%2 == 0){
            if(arr[mid] == arr[mid-1]){
                end = mid-2;
            }else{
                st = mid+2;
            }
        }else{
            if(arr[mid] == arr[mid-1]){
                st = mid+1;
            }else{
                end = mid-1;
            }
        }
    }
    return -1;
}

int main() {
    int arr[] = {1,1,2,2,3,3,4,8,8};
    int n = sizeof(arr)/sizeof(arr[0]);

    cout << singeNonDuplicate(arr,n) << endl;
    return 0;
}