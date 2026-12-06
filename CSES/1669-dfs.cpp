/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     23:46:47 06/12/2026     
=============================
*/

#include <bits/stdc++.h>
#define ll long long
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
#define FILE "1669-dfs"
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

const int LimN = 1e5 + 5;
ll n, m;
ll parent[LimN];
bool vis[LimN];
vecl a[LimN];
ll s = -1, e = -1;
bool dfs(ll u, ll p) {
    vis[u] = true;
    parent[u] = p;
    for (ll v : a[u]) {
        if (v == p) continue; 
        if (vis[v]) {
            s = v;
            e = u;
            return true;
        }
        if (dfs(v, u)) return true;
    }
    return false;
}
void solve() {
    cin >> n >> m;
    FOR (i, 1, m) {
        ll u, v;
        cin >> u >> v;
        a[u].pb(v);
        a[v].pb(u);
    }
    FOR (i, 1, n) {
        if (!vis[i] && dfs(i, -1)) break;
    }
    if (s == -1) {
        cout << "IMPOSSIBLE" << '\n';
        return;
    }
    veci ans;
    ans.pb(s);
    for (ll x = e; x != s; x = parent[x]) ans.pb(x);
    ans.pb(s);
    cout << ans.size() << '\n';
    for (ll x : ans) cout << x << " ";
}

ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     23:53:09 06/12/2026     
  Tổng thời gian: 00:06:22   
=============================
*/