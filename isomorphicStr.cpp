#include <iostream>
#include <unordered_map>
#include <unordered_set>
using namespace std;

bool isIsomorphic(string s, string t) {
    unordered_map<char, char> mp;
    unordered_set<char> used;
    
    for(int i=0;i<s.length();i++){
        if(mp.find(s[i]) != mp.end()){
            if(mp[s[i]]!=t[i]){
                return false;
            }
        }else{
            if(used.count(t[i])){
                return false;
            }
            mp[s[i]] = t[i];
            used.insert(t[i]);
        }
    }
    return true;
}

int main() {
    string s = "egg";
    string t = "add";
    cout <<isIsomorphic(s, t)<< endl;
    return 0;
}