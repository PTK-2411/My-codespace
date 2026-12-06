/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     23:32:06 28/11/2026     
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
#define FILE "1092"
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
    ll n;
    cin >> n;
    ll sum = n * (n + 1) / 2;
    if (sum % 2 != 0) {
        cout << "NO";
        return;
    }
    ll h = sum / 2;
    vecl a, b;
    FORR (i, n, 1) {
        if (h >= i) {
            a.pb(i);
            h -= i;
        }
        else {
            b.pb(i);
        }
    }
    cout << "YES\n" << a.size() << '\n';
    for (ll x : a) cout << x << ' ';
    cout << '\n' << b.size() << '\n';
    for (ll x : b) cout << x << ' ';
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     23:35:48 28/11/2026     
  Tổng thời gian: 00:03:42   
=============================
*/
