#include <iostream>
#include <algorithm>
#include <functional>
#include <unordered_map>
using namespace std;

vector<int> climbingLeaderboard(vector<int> ranked, vector<int> player) {
    sort(ranked.begin(), ranked.end(), greater<>());
    unordered_map<int, int> um;
    int rank=0;
    for (int r: ranked){
        auto it = um.find(r);
        if (it == um.end()) um[r]=++rank;
    }
    // for (auto& [key, value] : um) cout << key << " " << value << "\n";
    vector<int> ans;
    return ans;

}

int main() {
    int t;
    cin >> t;
    cout<<10%0;

    while (t--) {
        int r, p;
        cin>>r>>p;
        vector<int> ranked, player;
        while(r--){
            int a;
            cin>>a;
            ranked.push_back(a);
        }
        while(p--){
            int a;
            cin>>a;
            player.push_back(a);
        }
        vector<int> ans = climbingLeaderboard(ranked, player);
        for (int df: ans) cout<<df<<" ";
        cout<<"\n";
    }

    return 0;
}