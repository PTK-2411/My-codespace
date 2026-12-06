/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     22:41:47 06/12/2026     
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
#define FILE "P1072"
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

void solve(){
    ll a0, a1, b0, b1;
    cin >> a0 >> a1 >> b0 >> b1;
    ll p = a0 / a1, q = b1 / b0, ans = 0;
    FOR (x, 1, sqrt (b1)) {
        if (b1 % x == 0) {
            if (x % a1 == 0 && gcd(x / a1, p) == 1 && __gcd(q, b1 / x) == 1) ans++;
            ll y = b1 / x;
            if (x == y) continue;
            if (y % a1 == 0 && gcd(y / a1, p) == 1 && __gcd(q, b1 / y) == 1) ans++;
        }
    }
    cout << ans << '\n';
}
ptkqualaga
    int numtest = 1; cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     22:45:02 06/12/2026     
  Tổng thời gian: 00:03:15   
=============================
*/