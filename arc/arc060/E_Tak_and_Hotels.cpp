#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long



signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    int n;
    cin >> n;
    vector<int> a(n+1);
    for(int i=1; i<=n; i++) cin >> a[i];

    int L, q;
    cin >> L >> q;
    
    vector<array<int,35>> up(n+1);
    int r = 1;
    for(int l=1; l<=n; l++){
        while(r+1 <= n && a[r+1] - a[l] <= L) r++;

        up[l][0] = r;
        // cout << l << ' ' << r << '\n';
    }

    for(int i=1; i<=30; i++){
        for(int j=1; j<=n; j++){
            up[j][i] = up[up[j][i-1]][i-1];
        }
    }

    while(q--){
        int s, t;
        cin >> s >> t;

        if(s > t) swap(s, t);
        
        int x = s;
        int ans = 0;
        for(int i=30; i>=0; i--){
            if(up[x][i] < t){
                x = up[x][i];
                ans += (1LL << i);
            }
        }

        if(x == t) cout << ans << '\n';
        else cout << ans+1 << '\n';
    }


    
}