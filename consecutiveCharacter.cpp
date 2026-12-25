#include <iostream>
using namespace std;

int maxPower(string s) {
    int n=s.size();

    int maxLen=0;
    for(int i=0;i<n;i++){
        int count=1;
        for(int j=i+1;j<n;j++){
            if(s[i]==s[j]){
                count+=1;
            }
            else{
                break;
            }
        }
        maxLen = max(count,maxLen);
    }
    return maxLen;
}

int main() {
    string s = "leetcode";
    cout<<maxPower(s)<<endl;
    return 0;
}