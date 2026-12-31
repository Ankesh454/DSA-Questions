#include <iostream>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    int n = strs.size();

    int minLen = strs[0].length();

    for(int i=1;i<n;i++){
        minLen=min(minLen,(int)strs[i].length());
    }

    for(int i=0;i<minLen;i++){
        char c = strs[0][i];
        for(int j=1;j<n;j++){
            if(c != strs[j][i]){
                return strs[0].substr(0,i);
            }
        }
    }
    return strs[0].substr(0,minLen);
}

int main() {
    string str[] = {"flower", "flow", "flight"};
    return 0;
}