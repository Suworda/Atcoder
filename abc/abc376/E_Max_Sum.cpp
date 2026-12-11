#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

void sol(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n+1), b(n+1);

    for(int i=1; i<=n; i++) cin >> a[i];
    for(int i=1; i<=n; i++) cin >> b[i];

    vector<int> order(n);
    iota(order.begin(), order.end(), 1);
    sort(order.begin(), order.end(), [&](int x, int y){
        if(a[x] != a[y]) return a[x] < a[y];
        return b[x] > b[y];
    });

    multiset<int> mst;
    int ans = 4e18;
    int y = 0;
    for(int id: order){
        int x = a[id];
        if(mst.size() == k-1){
            ans = min(ans, x * (y+b[id]));
            y += b[id];
            mst.insert(b[id]);
            y -= (*prev(mst.end()));
            mst.erase(prev(mst.end()));

        }
        else{
            y += b[id];
            mst.insert(b[id]);
        }
    }

    cout << ans << '\n';

}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) sol();
    
}