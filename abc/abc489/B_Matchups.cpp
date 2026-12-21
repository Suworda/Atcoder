#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long



signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    int n, m;
    cin >> n >> m;
    set<pair<int,int>> st;
    while(m--){
        int a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        st.insert({a, b});
    }

    cout << st.size() << '\n';
    
}