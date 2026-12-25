#include <iostream>
using namespace std;

bool checkPalindrome(string &s,int st,int end){
    while(st < end) {
        if(s[st] != s[end]) {
            return false;
        }
        st++;
        end--;
    }
    return true;
}
bool validPalindrome(string s) {
    int st = 0,end = s.length() - 1;

    while(st<end){
        if(s[st] != s[end]){
            return checkPalindrome(s, st + 1, end) ||
                    checkPalindrome(s, st, end - 1);
        }
        st++; end--;
    }
    return true;
}

int main() {
    string s = "abca";
    cout<<validPalindrome(s)<<endl;
    return 0;
}