#include <iostream>
using namespace std;

string removeOuterParentheses(string s) {
    string ans="";
    int count=0;
    for(char ch : s){
        if(ch == '('){
            if(count!=0){
                ans+=ch;
            }
            count++;
        }else{
            count--;
            if(count!=0){
                ans+=ch;
            }
        }
    }
    return ans;
}

int main() {
    string s = "(()())(())";
    string result = removeOuterParentheses(s);
    cout << result << endl;
    return 0;
}