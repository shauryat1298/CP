#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void solve() {
    int n, min_a = INT_MAX, min_b = INT_MAX;
    long long int ans=0;
    cin>>n;
    vector<int> a, b;

    for (int i=0; i<n; i++){
        int x;
        cin>>x;
        a.push_back(x);
        min_a = min(min_a, x);
    }
    for (int i=0; i<n; i++){
        int x;
        cin>>x;
        b.push_back(x);
        min_b = min(min_b, x);
    }
    for (int i=0; i<n; i++){
        if (a[i]>min_a && b[i]>min_b){
            if (a[i]-min_a <= b[i]-min_b){
                ans+= b[i]-min_b;
            }else{
                ans += a[i]-min_a;
            }
        } else if (a[i]>min_a){
            ans+= a[i]-min_a;
        } else if (b[i]>min_b){
            ans+=b[i]-min_b;
        }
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