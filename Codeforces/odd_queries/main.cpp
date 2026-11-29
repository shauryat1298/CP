#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n, q;
    cin>>n>>q;
    vector<int> vec ={0};
    long long sum = 0;
    while(n--){
        int a;
        cin>>a;
        sum+=a;
        vec.push_back(sum);
    }
    // for (auto a: vec) cout<<a<<" ";
    // cout<<"\n\n";
    while (q--){
        int l, r, k;
        cin>>l>>r>>k;
        if ((vec[l-1]+(r-l+1)*k+vec.back()-vec[r])%2==0) cout<<"NO";
        else cout<<"YES";
        cout<<"\n";
    }


    
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}