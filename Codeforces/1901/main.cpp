#include <iostream>
using namespace std;

void solve() {
    int n, x;
    cin>>n>>x;
    int max_fuel = 0, last_gs = 0;
    for (int i=0; i<n; i++){
        int a;
        cin>>a;
        max_fuel = max(max_fuel, a-last_gs);
        last_gs = a;
    }

    cout<<max(max_fuel, (x-last_gs)*2)<<"\n";
    
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}