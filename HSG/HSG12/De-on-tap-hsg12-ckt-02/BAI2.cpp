/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     14:25:30 03/12/2026     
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
#define FILE "BAI2"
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

const int LimN = 1e6 + 5;
ll s[LimN];
bool is_prime[LimN];
ll sum(ll x) {
    ll s = 0;
    while (x > 0) {
        s += x % 10;
        x /= 10;
    }
    return s;
}
void pre() {
    memset(s, 0, sizeof(s));
    memset(is_prime, true, sizeof(is_prime));
    is_prime[0] = is_prime[1] = false;
    for (ll i = 2; i * i <= 1e6; i ++) {
        if (is_prime[i]) {
            for (ll j = i * i; j <= 1e6; j += i) {
                is_prime[j] = false;
            }
        }
    }
    FOR (i, 0, 1e6) {
        if (i > 0) s[i] = s[i - 1];
        if (is_prime[i]) if(is_prime[sum(i)]) {
            s[i] ++;
        }
    }
}
void solve(){
    ll l, r;
    cin >> l >> r;
    cout << s[r] - s[l - 1] << '\n';
}
ptkqualaga
    pre();
    int numtest = 1; cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     14:35:17 03/12/2026     
  Tổng thời gian: 00:09:47   
=============================
*/
