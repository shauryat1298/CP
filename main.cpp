#include <iostream>

using namespace std;

void solve() {
    int x;
    cin>>x;

    for (int i=1; i<x; i++){
        cout<<i<<" ^ "<<x<<" = "<<(i^x)<<"\n";
    }

    
}

int main() {
    solve();

    return 0;
}