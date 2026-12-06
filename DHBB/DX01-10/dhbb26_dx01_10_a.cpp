/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     23:25:01 07/11/2026     
=============================
*/
#include <bits/stdc++.h>
#define ll long long
#define int long long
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
#define FILE "dhbb26_dx01_10_a"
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
const int maxn = 1000000 + 5;
bool is_prime[maxn];
void Eratosthenes(int n) {
    for (int i = 2; i <= n; i++)
        is_prime[i] = true;
    for (int i = 2; i * i <= n; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j <= n; j += i)
                is_prime[j] = false;
        }
    }
}
bool check (ll x) {
    if (x < 2) return false;
    if (x == 2 || x == 3) return true;
    if (x % 2 == 0 || x % 3 == 0){
        return false;
    }
    for (ll i = 5; i * i <= x; i += 6) {
        if (x % i == 0 || x % (i + 2) == 0){
            return false;
        }
    }
    return true;
}
void solve(){
    Eratosthenes(1e6);
    ll x, l, r;
    cin >> x >> l >> r;
    vecl ans;
    FOR (y, l, r) {
        if (x == y) continue;
        ll gcd = __gcd(x, y);
        if (gcd == 1) ans.pb(y);
        else if (gcd <= 1e6) {
            if (is_prime[gcd]) ans.pb(y);
        }
        else {
            if (check(gcd)) ans.pb(y);
        }
    }
    cout << ans.size() << '\n';
    for (auto x : ans) cout << x << ' ';
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
==================================
              ACCEPT              
       15:24:31 28/11/2026        
 Tổng thời gian: 20 ngày 15:59:30 
==================================
*/
