#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long



signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<int> L, R;
    for(int i=1; i<=n; i++){
        int l, r;
        cin >> l >> r;
        L.push_back(l);
        R.push_back(r);
    }

    sort(L.begin(), L.end());
    sort(R.begin(), R.end());

    while(q--){
        int s, e;
        cin >> s >> e;
        auto it1 = lower_bound(L.begin(), L.end(), e);
        auto it2 = upper_bound(R.begin(), R.end(), s);

        int a = it1 - L.begin();
        int b = it2 - R.begin();

        cout << n - a + b << '\n';
    }
}