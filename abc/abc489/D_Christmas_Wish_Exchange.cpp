#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    vector<vector<int>> up(32, vector<int>(n+1));

    for(int i=1; i<=n; i++){
        cin >> up[0][i];
    }

    for(int i=1; i<32; i++){
        for(int u=1; u<=n; u++){
            up[i][u] = up[i-1][up[i-1][u]];
        }
    }

    set<int> st;
    for(int i=1; i<=n; i++){
        st.insert(up[30][i]);
    }

    cout << st.size() << '\n';
}