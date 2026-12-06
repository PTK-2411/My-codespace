/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     23:08:29 11/10/2026     
=============================
*/
#include <bits/stdc++.h>
#define ll long long
#define int long long
#define str string
#define ii pair <ll, ll>
#define pii pair <ll, ii>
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
#define FILE "treasure"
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

const int LimN = 3e3 + 5;
priority_queue<pii> q[3003];
ll w[103], v[103], b[103], a[103], dp[3003], tr[3003];
vector<ii> c;
ll f(ll i, ll j) {
    return v[i] * j - a[i] * j * j + b[i] * (j > 0);
}
ll delta(ll i, ll j) {
    return f(i, j) - f(i, j - 1);
}
void solve(){
    ll n, m; cin >> n >> m;
    FOR (i, 1, n) {
        cin >> w[i] >> v[i] >> b[i] >> a[i];
        if (w[i] > 0) {
            q[w[i]].push({delta(i, 1), {1, i}});
        }
    }
    c.pb({0,0});
    FOR (i, 1, m) {
        ll k = m / i;
        while(!q[i].empty() && k) {
            pii u = q[i].top(); q[i].pop();
            if(u.fi < 0) break;
            c.push_back({i, u.fi});
            k--;
            q[i].push({delta(u.se.se, u.se.fi + 1), {u.se.fi + 1, u.se.se}});
        }
    }
    n = c.size() - 1;
    FOR (i, 1, n) {
        FOR (j, 0 ,m) {
            dp[j] = tr[j];
            if(j >= c[i].fi) dp[j] = max(dp[j], tr[j - c[i].fi] + c[i].se);
        }
        FOR (j, 0 ,m) {
            tr[j] = dp[j];
            dp[j] = 0;
        }
    }
    cout << tr[m];
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 47 ngày 16:16:02 
==================================
*/
