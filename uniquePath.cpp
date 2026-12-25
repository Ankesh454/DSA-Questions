#include <iostream>
using namespace std;

int solve(int i, int j,int m,int n){
    if(i==m-1 && j==n-1){
        return 1;
    }
    if(i<0 || i>=m || j<0 || j>=n){
        return 0;
    }
    int right = solve(i,j+1,m,n);
    int left = solve(i+1,j,m,n);

    return left + right;
}
int uniquePaths(int m, int n) {
    int ans = solve(0,0,m,n);
    return ans;
}

int main() {
    int m = 3, n = 7;
    int result = uniquePaths(m, n);
    cout<<"Number of unique paths: "<<result<<endl;
    return 0;
}