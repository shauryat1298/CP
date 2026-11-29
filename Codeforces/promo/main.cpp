#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve() {
    int n, q;
    cin>>n>>q;
    vector<long long> vec;
    for (int i=0; i<n; i++){
        long long a;
        cin>>a;
        vec.push_back(a);
    }
    sort(vec.begin(), vec.end());
    for (int i=1; i<vec.size(); i++) vec[i] += vec[i-1];
    // for (auto d: vec) cout<<d<<" ";
    while(q--){
        int x, y;
        cin>>x>>y;
        long long sum = vec[n-x+y-1];
        if (n-x-1 >= 0) sum -= vec[n-x-1];
        cout<<sum<<"\n";
    }
    
}

int main() {
    solve();

    return 0;
}