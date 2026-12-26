#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long



signed main(){
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    int n;
    cin >> n;
    vector<int> a(n), b(n);

    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    for(int i=0; i<n; i++){
        cin >> b[i];
    }

    int ans = 0;
    for(int t=0; t<n; t++){
        int cur = 0;
        for(int i=0; i<n; i++){
            cur += a[i] == b[i];
        }

        ans = max(cur, ans);
        rotate(a.begin(), a.begin()+1, a.end());
    }

    cout << ans << '\n';
    
}