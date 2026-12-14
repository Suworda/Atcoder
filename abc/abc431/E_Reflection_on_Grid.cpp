#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
const ll INF = 4e18;

int dr[] = {0, 1, 0, -1};
int dc[] = {1, 0, -1, 0};

void sol(){
    int h, w;
    cin >> h >> w;
    
    vector<string> ty(h+2, string(w+2, 'X'));
    for(int i=1; i<=h; i++){
        for(int j=1; j<=w; j++){
            cin >> ty[i][j];
        }
    }

    deque<tuple<int,int,int,int>> dq;
    dq.push_back({1, 1, 0, 0});

    vector<vector<array<bool,4>>> vis(h+2, vector<array<bool, 4>>(w+2));

    while(dq.size()){
        auto [r, c, last_dir, cur] = dq.front(); dq.pop_front();

        if(r == h && c == w+1 && last_dir == 0){
            cout << cur << '\n';
            return;
        }

        if(vis[r][c][last_dir] || ty[r][c] == 'X') continue;

        vis[r][c][last_dir] = 1;

        for(int dir=0; dir<4; dir++){
            int nr = r + dr[dir];
            int nc = c + dc[dir];

            if(dir == (dir + 2) % 4) continue;

            if(ty[r][c] == 'A'){
                if(dir == last_dir){
                    dq.push_front({nr, nc, dir, cur});
                }
                else{
                    dq.push_back({nr, nc, dir, cur+1});
                }
            }
            else if(ty[r][c] == 'B'){
                if(dir != last_dir && ((dir == 0 && last_dir == 1) || (dir == 1 && last_dir == 0) || (dir == 2 && last_dir == 3) || (dir == 3 && last_dir == 2))){
                    dq.push_front({nr, nc, dir, cur});
                }
                else{
                    dq.push_back({nr, nc, dir, cur+1});
                }
            }
            else if(ty[r][c] == 'C'){
                if(dir != last_dir && ((dir == 0 && last_dir == 3) || (dir == 3 && last_dir == 0) || (dir == 2 && last_dir == 1) || (dir == 1 && last_dir == 2))){
                    dq.push_front({nr, nc, dir, cur});
                }
                else{
                    dq.push_back({nr, nc, dir, cur+1});
                }
            }
        }
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while(t--) sol();
    
}