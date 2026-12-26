#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int dr[] = {1, 0, -1, 0};
int dc[] = {0, 1, 0, -1};
int n, m;
char a[105][105];

vector<int> Lnxt[10005];
int Rm[10005];
bitset<10005> vis;

bool in(int r, int c){
    return r >= 1 && r <= n && c >= 1 && c <= m;
}

int id(int r, int c){
    r--;
    c--;
    return m*r + c;
}

bool dfs(int u){
    // cout << u << '\n';
    for(int v: Lnxt[u]){
        if(vis[v]) continue;
        vis[v] = 1;

        if(Rm[v] == -1 || dfs(Rm[v])){
            Rm[v] = u;
            return true;
        }
    }

    return false;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;
    memset(Rm, -1, sizeof(Rm));

    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cin >> a[i][j];
        }
    }

    for(int r=1; r<=n; r++){
        for(int c=1; c<=m; c++){
            if(a[r][c] == '#' || (r+c) % 2) continue;
            for(int dir=0; dir<4; dir++){
                int nr = r + dr[dir];
                int nc = c + dc[dir];

                if(in(nr, nc) && a[nr][nc] == '.'){
                    Lnxt[id(r, c)].push_back((id(nr, nc)));
                    // cout << r << ' ' << c << ' ' << nr << ' ' << nc << ' ' << id(r, c) << ' ' << id(nr, nc) << '\n';
                }
            }
        }
    }

    int ans = 0;
    for(int u=0; u<=n*m; u++){
        vis.reset();
        ans += (dfs(u));
    }
    
    for(int v=0; v<=n*m; v++){
        if(Rm[v] == -1) continue;

        int r = v/m+1;
        int c = v%m+1;
        int nr = Rm[v]/m + 1;
        int nc = Rm[v]%m + 1;

        if(r < nr){
            a[r][c] = 'v';
            a[nr][nc] = '^';
        }
        else if(r > nr){
            a[nr][nc] = 'v';
            a[r][c] = '^';

        }
        else if(c < nc){
            a[r][c] = '>';
            a[nr][nc] = '<';

        }
        else{
            a[nr][nc] = '>';
            a[r][c] = '<';
        }
    }
    
    cout << ans << '\n';

    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cout << a[i][j];
        }
        cout << '\n';
    }

}