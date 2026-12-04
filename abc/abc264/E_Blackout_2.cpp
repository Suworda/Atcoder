#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

struct DSU{
    int n, cnt, activity_cnt=0;
    vector<int> fa, sz, activity;

    DSU(int _n): n(_n), cnt(n), fa(n+1), sz(n+1, 1), activity(n+1){
        iota(fa.begin(), fa.end(), 0);
        sz[0] = 0;
    }

    int find_p(int x){
        if(fa[x] == x) return x;
        return fa[x] = find_p(fa[x]);
    }

    bool merge(int a, int b){
        a = find_p(a);
        b = find_p(b);

        if(a == b) return false;

        if(activity[b]) swap(a, b);

        if(activity[a] && !activity[b]) activity_cnt += size(b);

        cnt--;
        sz[a] += sz[b];

        fa[b] = a;
        return true;
    }

    int size(int x){
        return sz[find_p(x)];
    }

    bool same(int a, int b){
        return find_p(a) == find_p(b);
    }
};

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m, e;
    cin >> n >> m >> e;
    
    DSU dsu(n+m);

    for(int i=n+1; i<=n+m; i++){
        dsu.activity[i] = 1;
        dsu.sz[i] = 0;
    }

    vector<pair<int,int>> edges{{0,0}};

    for(int i=1; i<=e; i++){
        int u, v;
        cin >> u >> v;
        edges.push_back({u, v});
    }

    vector<int> order;
    vector<bool> alive(e+1, 1);

    int q;
    cin >> q;
    while(q--){
        int x;
        cin >> x;
        order.push_back(x);
        alive[x] = 0;
    }

    reverse(order.begin(), order.end());
    for(int i=1; i<=e; i++){
        if(alive[i]){
            dsu.merge(edges[i].first, edges[i].second);
        }
    }

    vector<int> ans;

    for(int id: order){
        ans.push_back(dsu.activity_cnt);
        auto [u, v] = edges[id];

        dsu.merge(u, v);
    }

    reverse(ans.begin(), ans.end());
    
    for(int x: ans) cout << x << '\n';
    
}