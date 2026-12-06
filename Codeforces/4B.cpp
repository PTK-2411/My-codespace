/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     15:29:06 24/11/2026     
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
#define FILE "4B"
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
    ll n, t;
    cin >> n >> t;
    vecl mint(n), maxt(n);
    ll summin = 0, summax = 0;
    FOR(i, 0, n - 1) {
        cin >> mint[i] >> maxt[i];
        summin += mint[i];
        summax += maxt[i];
    }
    if (t < summin || t > summax) {
        cout << "NO" << endl;
        return;
    }
    cout << "YES" << endl;
    veci schedule(n);
    FOR(i, 0, n - 1) {
        schedule[i] = mint[i];
    }
    ll x = t - summin;
    FOR(i, 0, n - 1) {
        ll add = min(maxt[i] - mint[i], x);
        schedule[i] += add;
        x -= add;
    }
    FOR(i, 0, n - 1) {
        cout << schedule[i] << ' ';
    }
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=================================
             ACCEPT              
       15:24:31 28/11/2026       
 Tổng thời gian: 3 ngày 23:55:25 
=================================
*/
