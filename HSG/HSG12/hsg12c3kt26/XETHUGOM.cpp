/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     22:52:12 04/12/2026     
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
#define FILE "XETHUGOM"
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
ll dp[1 << 16][16]; 
ll c[16][16];    
void solve(){
    ll n;
    cin >> n;
    FOR (i, 1, n) FOR (j, 1, n) cin >> c[i][j];
    FOR (mask, 0, (1 << (n + 1)) - 1) FOR (i, 1, n) dp[mask][i] = 1e18;
    dp[2][1] = 0;  
    FOR (mask, 0, (1 << (n + 1)) - 1) {  
        FOR (i, 1, n) {
            if (!((mask >> i) & 1) || dp[mask][i] == 1e18) continue;
            FOR (j, 1, n) {
                if (!((mask >> j) & 1)) {
                    ll nxt = mask | 1 << j;
                    minimize(dp[nxt][j], dp[mask][i] + c[i][j]);
                }
            }
        }
    }    
    ll ans = 1e18;
    FOR(i, 1, n) ans = min(ans, dp[((1 << (n + 1)) - 1) ^ 1][i] + c[i][1]);
    cout << ans;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     23:07:05 04/12/2026     
  Tổng thời gian: 00:14:53   
=============================
*/
