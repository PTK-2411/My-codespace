/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     19:57:40 01/12/2026     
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
#define FILE "BAI1"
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

void solve() {
    ll n;
    cin >> n;
    while (n--) {
        ll a;
        cin >> a;
        if ((a % 2 == 0 && a % 4 != 0) || a < 3) {
            cout << -1 << "\n";
            continue;
        }
        ll lim = sqrtl(a);
        bool k = false;
        FORR (u, lim, 1) {
            if (a % u == 0) {
                ll v = a / u;
                if ((u + v) % 2 == 0) {
                    ll x = (u + v) / 2;
                    ll y = (v - u) / 2;
                    if (x > 0 && y > 0 && x < a && y < a) {
                        cout << x << ' ' << y << '\n';
                        k = true;
                        break;
                    }
                }
            }
        }
        if (!k) cout << -1 << "\n";
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     20:55:29 01/12/2026     
  Tổng thời gian: 00:57:49   
=============================
*/
