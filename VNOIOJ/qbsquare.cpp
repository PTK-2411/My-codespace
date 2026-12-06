/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     14:51:43 01/12/2026     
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
#define FILE "qbsquare"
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
ll a[LimN][LimN];
ll dp[LimN][LimN];
void solve(){
    ll m, n;
    cin >> m >> n;
    FOR (i, 1, m) FOR (j, 1, n) cin >> a[i][j];
    ll ans = 0;
    FOR (i, 0, m) FOR (j, 0, n) {
        if (i == 0 || j == 0) dp[i][j] = 0;
        else dp[i][j] = 1;
    }
    FOR (i, 1, m) {
        FOR (j, 1, n) {
            if (i > 1 && j > 1 && a[i][j] == a[i - 1][j] && a[i][j] == a[i][j - 1] && a[i][j] == a[i - 1][j - 1]) {
                dp[i][j] = min({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]}) + 1;
                a[i][j] = a[i - 1][j] = a[i - 1][j - 1] = a[i][j - 1];
            }
            ans = max(ans, dp[i][j]);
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
     15:12:20 01/12/2026     
  Tổng thời gian: 00:20:37   
=============================
*/
