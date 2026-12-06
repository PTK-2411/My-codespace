/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     17:52:20 06/12/2026     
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
#define FILE "1666-dfs"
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
ll n, m, vis[LimN];
vecl roads[LimN]; 
void dfs(ll u) {
    if (vis[u]) return;
    vis[u] = true;
    for (ll v : roads[u]) dfs(v);
}
void solve(){
    cin >> n >> m;
    FOR (i, 1, m) {
        ll u, v;
        cin >> u >> v;
        roads[u].pb(v);
        roads[v].pb(u);
    }
    vecl ans;
    FOR (i, 1, n) {
        if (!vis[i]) {
            dfs(i);
            ans.pb(i);
        }
    }
    cout << ans.size() - 1 << '\n';
    FOR (i, 1, ans.size() - 1) {
        cout << ans[i - 1] << ' ' << ans[i] << '\n';
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     18:20:47 06/12/2026     
  Tổng thời gian: 00:28:27   
=============================
*/