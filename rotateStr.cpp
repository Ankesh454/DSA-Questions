#include <iostream>
using namespace std;

bool rotateString(string s, string goal) {
    if(s.length()!=goal.length()){
        return false;
    }
    
    string dummy = s+s;
    
    return dummy.find(goal) != string::npos;;
}

int main() {
    string s = "abcde";
    string goal = "cdeab";
    cout<<rotateString(s, goal)<<endl;
    return 0;
}