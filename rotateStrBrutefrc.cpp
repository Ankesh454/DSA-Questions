#include <iostream>
using namespace std;

bool rotateString(string s, string goal) {
    if(s.length()!=goal.length()){
        return false;
    }
    int n=s.length();
    for(int i=0;i<n;i++){

        if(s==goal){
            return true;
        }

        char start = s[0];

        for(int j=0;j<n-1;j++){
            s[j] = s[j+1];
        }
        s[n-1] = start;
    }
    return false;
}

int main() {
    string s = "abcde";
    string goal = "cdeab";
    cout<<rotateString(s, goal)<<endl;
    return 0;
}