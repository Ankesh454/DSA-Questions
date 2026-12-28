#include <iostream>
using namespace std;

int mySqrt(int x) {
    int low = 1;
    int high = x;
    int ans = 0;

    if(x==0){
        return 0;
    }

    while(low<=high){
        int mid = low + (high-low)/2;

        if(mid*mid <= x){
            ans = mid;
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    return ans;
}

int main() {
    int x = 16;
    cout<< "Square root of " << x << " is: " << mySqrt(x)<< endl;
    return 0;
}