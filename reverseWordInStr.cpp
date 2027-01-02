#include <iostream>
using namespace std;

string reverseWords(string s) {
    vector<string> ans;
    string word = "";

    for(int i=0;i<s.length();i++){
        if(s[i]!=' '){
            word+=s[i];
        }else{
            if(word != ""){
                ans.push_back(word);
                word="";
            }
            
        }
    }
    if(word != "") {
        ans.push_back(word);
    }

    string result="";

    for(int i=ans.size()-1;i>=0;i--){
        result += ans[i];

        if(i != 0){
            result += " ";
        }
    }
    return result;
}

int main() {
    string str = "Hello World";
    cout << reverseWords(str) << endl;
    return 0;
}