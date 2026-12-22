/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     16:24:33 22/12/2026     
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
#define FILE "1628"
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
ll a[41];
ll n, x;
vecl A, B;
void tryx(ll i, ll sum) {
    if (sum > x) return;
    if (i > n / 2) A.pb(sum);
    else {
        tryx(i + 1, sum);
        tryx(i + 1, sum + a[i]);
    }
}
void tryy(ll i, ll sum) {
    if (sum > x) return;
    if (i > n) B.pb(sum);
    else {
        tryy(i + 1, sum);
        tryy(i + 1, sum + a[i]);
    }
}
void solve(){
    cin >> n >> x;
    FOR (i, 1, n) {
        cin >> a[i];
    }
    tryx(1, 0);
    tryy(n / 2 + 1, 0);
    sort(all(B));
    ll cnt = 0;
    for (auto sum : A) {
        cnt += upper_bound(all(B), x - sum) - lower_bound(all(B), x - sum);
    }
    cout << cnt;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd
/*
=============================
           ACCEPT            
     18:28:14 22/12/2026     
  Tổng thời gian: 02:03:41   
=============================
*/