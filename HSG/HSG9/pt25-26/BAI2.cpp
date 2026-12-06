/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     19:49:34 05/12/2026     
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

const int LimN = 1e5 + 5;

ll check(const string& a, const string& b) {
    if (a.size() != b.size())
        return (a.size() > b.size()) ? 1 : -1;
    return a.compare(b);
}
void solve() {
    str s;
    cin >> s;
    str ans = "";
    for (int i = 0; i < s.size(); ) {
        if (isdigit(s[i])) {
            int j = i;
            while (j < s.size() && isdigit(s[j]))
                j++;
            str num = s.substr(i, j - i);
            ll zero = 0;
            while (zero < num.size() && num[zero] == '0') zero++;
            str New = num.substr(zero);
            if (New.empty()) New = "0";
            if (ans == "" || check(New, ans) > 0) ans = New;
            i = j;
        }
        else {
            i++;
        }
    }
    if (ans == "") cout << -1;
    else cout << ans;
}
ptkqualaga
    int numtest = 1; // cin>>numtest;
    while(numtest--) solve();
enddddd

/*
=============================
           ACCEPT            
     19:57:18 05/12/2026     
  Tổng thời gian: 00:07:44   
=============================
*/
