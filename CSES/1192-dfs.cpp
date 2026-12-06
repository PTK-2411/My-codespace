/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     14:32:22 06/12/2026     
=============================
*/

#include <bits/stdc++.h>
#define ll long long
#define str string
#define pairii pair <int, int>
#define pairll pair <ll, ll>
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
#define FILE "1192-dfs"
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
char a[LimN][LimN];
bool visited[LimN][LimN];
void dfs(ll i, ll j) {
    if (i < 1 || i > n || j < 1 || j > m) return;
    if (!visited[i][j] || a[i][j] == '#') return;
    visited[i][j] = false;
    dfs(i + 1, j);
    dfs(i - 1, j);
    dfs(i, j + 1);
    dfs(i, j - 1);
}
void solve(){
    cin >> n >> m;
    FOR (i, 1, n) {
        FOR (j, 1, m) {
            cin >> a[i][j];
            visited[i][j] = true;
        }
    }
    ll ans = 0;
    FOR (i, 1, n) FOR (j, 1, m) {
        if (visited[i][j] && a[i][j] == '.') {
            dfs(i, j);
            ans++;
        }
    }
    cout << ans;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     14:41:10 06/12/2026     
  Tổng thời gian: 00:08:48   
=============================
*/
