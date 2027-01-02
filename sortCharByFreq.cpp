#include <iostream>
using namespace std;

static bool compare(pair<char,int> a, pair<char,int> b){
    return a.second > b.second;
}
string frequencySort(string s) {

    vector<int> freq(128, 0);

    for(int i = 0; i < s.length(); i++) {
        freq[s[i]]++;
    }

    vector<pair<char,int>> ans;

    for(int i=0;i<128;i++){
        
        if(freq[i]>0){
            ans.push_back({char(i),freq[i]});
        }
    }

    sort(ans.begin(),ans.end(),compare);

    string result = "";
    for(auto i : ans){
        for(int j=0;j<i.second;j++){
            result += i.first;
        }
    }
    return result;
}

int main() {
    string s = "tree";
    cout<<frequencySort(s)<<endl;
    return 0;
}