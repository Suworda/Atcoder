#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int p[9];
vector<pair<int,int>> nxt[5005];
bitset<5005> vis;
int dis[5005];

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n, m, y;
    cin >> n >> m >> y;
    for(int i=1; i<=8; i++) cin>>p[i];

    while(m--){
        int u, v, c;
        cin >> u >> v >> c;
        nxt[u].push_back({v, c});
        nxt[v].push_back({u, c});
    }

    int ans = 4e18;

    for(int i=0; i<(1<<8); i++){
        bitset<9> valid;
        valid.reset();
        int cost = 0;
        for(int j=0; j<8; j++){
            if((i >> j) & 1){
                valid[j+1] = 1;
                cost += p[j+1];
            } 
        }

        
        if(cost > y){
            continue;
        }

        // for(int j=1; j<=8; j++){
        //     if(valid[j]) cout << j << ' ';
        // }
        // cout << '\n';

        vis.reset();
        for(int j=0; j<=n; j++) dis[i] = 0;
        dis[n] = 4e18;

        queue<int> q;
        q.push(1);
        vis[1] = 1;

        while(q.size()){
            int u = q.front(); q.pop();


            for(auto [v, color]: nxt[u]){
                if(valid[color] && !vis[v]){
                    vis[v] = 1;
                    dis[v] = dis[u] + 1;
                    q.push(v);
                }
            }
        }

        ans = min(ans, dis[n]);
    }

    cout << (ans <= 2e18 ? ans : -1) << '\n';
    
}