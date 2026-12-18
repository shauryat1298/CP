#include <iostream>
using namespace std;

void solve() {
    int n, k;
    cin>>n>>k;
    string ans = "YES";
    int cur = 0;
    while (n--){
        int a;
        cin>>a;
        if (a<cur && k==1){
            ans="NO";
        }
        cur = a;
    }
    cout<<ans<<"\n";
    
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}