/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     17:22:18 06/12/2026     
=============================
*/

#include <bits/stdc++.h>
#define ll long long
// #define int long long
#define str string
#define pairii pair <int, int>
#define pairll pair <ll, ll>
#define msi multiset <int>
#define msl multiset <ll>
#define veci vector <int>
#define vecl vector <ll>
#define FOR(i, start, ed) for (int i = start; i <= ed; i++)
#define FORR(i, start, ed) for (int i = start; i >= ed; i--)
#define fi first
#define se second
#define pb push_back
#define all(x) x.begin(),x.end()
#define endl '\n'
#define INF LLONG_MAX
#define Sort(arr, start, end) sort (arr + start, arr + end);
#define Sortr(arr, start, end) sort (arr + start, arr + end, greater<ll>());
#define ptkqualaga signed main(){ ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0); if (fopen (PTK".inp", "r")) { freopen (PTK".inp", "r", stdin); freopen (PTK".out", "w", stdout); } if (fopen (FILE".inp", "r")) { freopen (FILE".inp", "r", stdin); freopen (FILE".out", "w", stdout); }
#define enddddd return 0; }
#define STD using namespace std;
#define PTK "PTK"
#define FILE "1193-bfs"
STD
template<class X, class Y>
    bool maximize(X &x, const Y &y) {
        if (x < y) {
            x = y;
            return true;
        }
        return false;
    }
template<class X, class Y>
    bool minimize(X &x, const Y &y) {
        if (x > y) {
            x = y;
            return true;
        }
        return false;
    }

const int LimN = 1000 + 5;
ll n, m;
str a[LimN];
ll dx[4] = {-1, 1, 0, 0};
ll dy[4] = {0, 0, -1, 1};
str dir = "UDLR";
bool vis[LimN][LimN];
ll parent[LimN][LimN];
void solve(){
    cin >> n >> m;
    ll sx, sy, ex, ey;
    FOR (i, 1, n) {
        cin >> a[i];
        a[i] =  ' ' + a[i];
        FOR (j, 1, m) {
            if (a[i][j] == 'A') sx = i, sy = j;
            if (a[i][j] == 'B') ex = i, ey = j;
        }
    }
    queue<pairll> q;
    q.push({sx,sy});
    vis[sx][sy] = true;
    while (!q.empty()) {
        pairll k = q.front();
        q.pop();
        ll x = k.fi, y = k.se;
        FOR (i, 0, 3) {
            ll u = x + dx[i], v = y + dy[i];
            if (1 > u || u > n || 1 > v || v > m) continue;
            if (a[u][v] == '#' || vis[u][v]) continue;
            vis[u][v] = true;
            parent[u][v] = i;
            q.push({u,v});
        }
    }
    if (!vis[ex][ey]) {
        cout << "NO\n";
        return;
    }
    str ans = "";
    ll x = ex, y = ey;
    while (x != sx || y != sy) {
        ll i = parent[x][y];
        ans += dir[i];
        x -= dx[i];
        y -= dy[i];
    }
    reverse(all(ans));
    cout << "YES\n" << ans.size() << '\n' << ans << '\n';
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     17:47:12 06/12/2026     
  Tổng thời gian: 00:24:54   
=============================
*/