#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long


signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    int n, m;
    cin >> n >> m;
    set<int> st;
    for(int i=1; i<=n; i++){
        int x;
        cin >> x;
        st.insert(x);
    }

    while(m--){
        int a, b;
        cin >> a >> b;
        st.erase(a);
        st.insert(b);
    }

    for(int x: st) cout << x << ' ';
    cout << '\n';

    
}