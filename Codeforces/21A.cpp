/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     22:23:17 23/11/2026     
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
#define FILE "21A"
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
bool is_word(char c) {
    return isalnum(c) || c == '_';
}
bool check_word(const str &s) {
    if (s.empty() || s.length() > 16) return false;
    for (char c : s) {
        if (!is_word(c)) return false;
    }
    return true;
}
bool check_host(const str &s) {
    if (s.empty() || s.length() > 32) return false;
    if (s.front() == '.' || s.back() == '.') return false;
    str token = "";
    FOR (i, 0, s.length()) {
        if (i == s.length() || s[i] == '.') {
            if (token.empty() || token.length() > 16) return false;
            token = "";
        }
        else {
            if (!is_word(s[i])) return false;
            token += s[i];
        }
    }
    return true;
}
void solve(){
    str s;
    cin >> s;
    ll a = s.find('@');
    if (a == str::npos || s.find('@', a + 1) != str::npos) {
        cout << "NO\n";
        return;
    }
    str username = s.substr(0, a);
    str rest = s.substr(a + 1);
    str hostname = "", resource = "";
    ll b = rest.find('/');
    if (b == str::npos) {
        hostname = rest;
    }
    else {
        hostname = rest.substr(0, b);
        resource = rest.substr(b + 1);
        if (!check_word(resource)) {
            cout << "NO\n";
            return;
        }
    }
    if (check_word(username) && check_host(hostname)) {
        cout << "YES\n";
    }
    else {
        cout << "NO\n";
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
 Tổng thời gian: 4 ngày 17:01:14 
=================================
*/
