#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int up[200005][35];

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    for(int i=1; i<=n; i++){
        cin >> up[i][0];
    }

    for(int i=1; i<=30; i++){
        for(int j=1; j<=n; j++){
            up[j][i] = up[ up[j][i-1] ][i-1];
        }
    }

    int ans = 0;
    vector<int> cnt(n+1);
    for(int i=1; i<=n; i++){
        cnt[up[i][30]]++;
    }

    for(int i=1; i<=n; i++){
        ans += cnt[i] * (cnt[i]-1) / 2;
    }

    cout << ans << '\n';
    
}