/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     18:25:21 06/12/2026     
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
#define elif else if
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
#define FILE "1668-bfs"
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
vecl fen[LimN];
void solve(){
    ll n, m;
    cin >> n >> m;
    FOR (i, 1, m) {
        ll u, v;
        cin >> u >> v;
        fen[u].pb(v);
        fen[v].pb(u);
    }
    vecl team(n + 1, 0);
    FOR (i, 1, n) {
        if (!team[i]) {
            queue<ll> q;
            q.push(i);
            team[i] = 1;
            while (!q.empty()) {
                ll u = q.front();
                q.pop();
                for (ll v : fen[u]) {
                    if (!team[v]) {
                        team[v] = 3 - team[u];
                        q.push(v);
                    }
                    elif (team[u] == team[v]) {
                        cout << "IMPOSSIBLE\n";
                        return;
                    }
                }
            }
        }
    }
    FOR (i, 1, n) cout << team[i] << ' ';
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     18:34:31 06/12/2026     
  Tổng thời gian: 00:09:10   
=============================
*/