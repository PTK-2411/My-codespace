/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     14:39:57 03/12/2026     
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
#define FILE "BAI3"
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
    ll n, m;
    cin >> n >> m;
    vecl a(n),s(n);
    FOR (i, 0, n - 1) {
        cin >> a[i];
    }
    sort(all(a));
    s[0] = a[0];
    FOR (i, 1, n - 1) {
        s[i] = s[i - 1] + a[i];
    }
    while (m --) {
        ll b;
        cin >> b;
        auto it = upper_bound(all(s), b);
        cout << it - s.begin() << '\n';
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     14:44:22 03/12/2026     
  Tổng thời gian: 00:04:25   
=============================
*/
