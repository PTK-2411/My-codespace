/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     21:43:21 11/10/2026     
=============================
*/
#include <bits/stdc++.h>
#define ll long long
#define int long long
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
#define FILE "MEDIAN"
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
    ll n; cin >> n;
    priority_queue <ll> mx;
    priority_queue <ll, vecl, greater<ll>> mn;
    FOR (i, 1, n) {
        ll x; cin >> x;
        if (mx.empty() || x <= mx.top()) mx.push(x);
        else mn.push(x);
        if (mx.size() > mn.size() + 1) mn.push(mx.top()), mx.pop();
        else if (mn.size() > mx.size()) mx.push(mn.top()), mn.pop();
        cout << fixed << setprecision(1);
        if (mn.size() == mx.size()) cout << 1.0 * (mn.top() + mx.top()) / 2.0 << '\n';
        else cout << 1.0 * mx.top() << '\n';
    }
    
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 47 ngày 17:41:10 
==================================
*/
