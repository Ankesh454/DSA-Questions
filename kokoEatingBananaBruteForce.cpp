#include <iostream>
using namespace std;

int solve(vector<int>& piles,int i){
    int totHrs = 0;
    for(int j=0;j<piles.size();j++){
        totHrs += (piles[j] + i - 1) / i;;
    }
    return totHrs;
}

int minEatingSpeed(vector<int>& piles, int h) {
    for(int i=1;i<=*max_element(piles.begin(),piles.end());i++){
        int totalTime=solve(piles,i);
        if(totalTime<=h){
            return i;
        }
    }
    return -1;
}

int main() {
    vector<int> piles = {3,6,7,11};
    cout<<minEatingSpeed(piles, 8)<<endl;
    return 0;
}