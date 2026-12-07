#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long

int n;
int a[505][505];
bool vis[505][505];
int dr[] = {1, 0, -1, 0};
int dc[] = {0, 1, 0, -1};

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cin >> a[i][j];
        }
    }

    queue<tuple<int,int,int>> q;

    q.push({1, 1, 1});
    vis[1][1] = 1;
    
    while(q.size()){
        auto [r, c, cur] = q.front(); q.pop();

        if(r == n && c == n){
            cout << cur << '\n';
            return 0;
        }
        
        for(int dir=0; dir<4; dir++){
            int nr = r + dr[dir];
            int nc = c + dc[dir];
            if(!a[nr][nc]) continue;


            if(cur % 2 == 0){
                if(!vis[nr][nc] && a[nr][nc] > a[r][c]){
                    q.push({nr, nc, cur+1});
                    vis[nr][nc] = 1;
                }
            }
            else{
                if(!vis[nr][nc] && a[nr][nc] < a[r][c]){
                    q.push({nr, nc, cur+1});
                    vis[nr][nc] = 1;
                }
            }
        }

    }
    
    cout << -1 << '\n';
}