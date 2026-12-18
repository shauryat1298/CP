#include <iostream>
using namespace std;

void solve() {
    int n, i=0, j=0, max_e = 0, emp=0;
    cin>>n;
    string s;
    cin>>s;

    while(i<n){
        if (s[i]=='.'){
            emp++;
            j=i+1;
            while (j<n && s[j]=='.'){
                emp++;
                j++;
            }
            max_e = max(max_e, j-i);
            i=j;
        }
        else if (s[i]=='#') i++;
    }
    if (max_e>=3) cout<<2<<"\n";
    else cout<<emp<<"\n";
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}