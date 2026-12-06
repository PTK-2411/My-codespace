/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     16:31:56 24/11/2026     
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
#define FILE "230B"
STD

const int mx = 1000005;
vector<bool> is_prime(mx, true);
void sieve() {
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i * i < mx; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j < mx; j += i)
                is_prime[j] = false;
        }
    }
}
bool check(ll x) {
    ll k = round(sqrt(x));
    if (k * k != x) return false;
    if (k >= mx) return false; 
    return is_prime[k];
}
void solve(){
    ll n;
    cin >> n;
    while (n--) {
        ll x;
        cin >> x;
        cout << (check(x) ? "YES\n" : "NO\n");
    }
}

ptkqualaga
    sieve();
    int numtest = 1;// cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=================================
             ACCEPT              
       15:24:31 28/11/2026       
 Tổng thời gian: 3 ngày 22:52:35 
=================================
*/
