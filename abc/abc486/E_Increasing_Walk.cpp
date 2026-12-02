#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

struct Edge{
    int u, v, w;

    bool operator< (const Edge &b) const{
        return w < b.w;
    }
};

struct Graph{
    int n;
    map<int, vector<Edge>> mp;

    Graph(int _n): n(_n){}

    void add_edge(int u, int v, int w){
        mp[w].push_back({u, v, w});
        mp[w].push_back({v, u, w});
    }

    void sort_edge(){
    }

    int get_ans(){
        vector<int> dp1(n+1);
        vector<int> dp2(n+1);
        vector<int> upd_p;

        for(auto edges: mp){
            upd_p.clear();
            for(auto [u, v, w]: edges.second){
                dp2[v] = max(dp2[v], dp1[u] + w);
                upd_p.push_back(v);
            }

            for(int p: upd_p){
                dp1[p] = max(dp1[p], dp2[p]);
            }
        }
        
        int ans = 0;
        for(int i=1; i<=n; i++){
            ans = max(ans, dp1[i]);
        }
        return ans;
    }
};

void sol(){
    int n, m;
    cin >> n >> m;
    Graph g(n);

    while(m--){
        int u, v, c;
        cin >> u >> v >> c;
        g.add_edge(u, v, c);
    }

    g.sort_edge();

    int ans = g.get_ans();

    cout << ans << '\n';
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while(t--) sol();
    
}