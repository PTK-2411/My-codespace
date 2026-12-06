/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     21:55:58 21/11/2026     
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
#define FILE "2288B1"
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
ll dp[101][101], ndp[101][101];
void solve(){
    ll x, y, m;
    cin >> x >> y >> m; 
    str s;
    cin >> s;
    ll ans = x + y;
    memset(dp, 0, sizeof(dp));
    dp[x][y] = 1;
    for (auto c : s) {
        memset(ndp, 0, sizeof(ndp));
        FOR(i, 0, 100) {
            FOR(j, 0, 100) {
                if (!dp[i][j]) continue;
                if (c == '+') {
                    if (i > 0) ndp[i-1][j+1] = 1;
                    if (j > 0) ndp[i][j+1] = 1;
                }
                else {
                    if (i > 0) ndp[i-1][j] = 1;
                    if (j > 0) ndp[i+1][j-1] = 1;
                }
            }
        }
        memcpy(dp, ndp, sizeof(dp));
        FOR(i, 0, 100) {
            FOR(j, 0, 100) {
                if (dp[i][j]) {
                    ans = max(ans, (ll)i + j);
                }
            }
        }
    }
    cout << ans << '\n';
}
ptkqualaga
    int numtest = 1; cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=================================
             ACCEPT              
       15:24:31 28/11/2026       
 Tổng thời gian: 6 ngày 17:28:33 
=================================
*/
