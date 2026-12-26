#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

struct Point{
    int x, y;
};

int n;
Point A[105], B[105];
vector<int> Lnxt[105], Rnxt[105];
int Rm[105];
bitset<105> vis;

bool dfs(int u){
    for(int v: Lnxt[u]){
        if(vis[v]) continue;
        vis[v] = 1;

        if(!Rm[v] || dfs(Rm[v])){
            Rm[v] = u;
            return true;   
        }
    }

    return false;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for(int i=1; i<=n; i++){
        int a, b;
        cin >> a >> b;
        A[i] = {a, b};
    }

    for(int i=1; i<=n; i++){
        int c, d;
        cin >> c >> d;
        B[i] = {c, d};
    }

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            if(A[i].x < B[j].x && A[i].y < B[j].y){
                Lnxt[i].push_back(j);
                Rnxt[j].push_back(i);
            }
        }
    }

    int ans = 0;
    for(int u=1; u<=n; u++){
        vis.reset();
        if(dfs(u)) ans++;
    }

    cout << ans << '\n';
    
}