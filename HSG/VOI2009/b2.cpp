/*
=============================
      Author: PTKhoa      
 https://github.com/PTK-2411 
     20:08:25 19/12/2026     
=============================
*/

#include <iostream>
#include <vector>
using namespace std;
int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    // if (fopen ("stnode.inp", "r"))
    { 
        freopen ("stnode.inp", "r", stdin); 
        freopen ("stnode.out", "w", stdout); 
    }
    int n, m, s, t;
    cin >> n >> m >> s >> t;
    vector<vector<int>> ways(n + 1);
    for (int i = 1; i <= m; ++ i) {
        int u, v;
        cin >> u >> v;
        ways[u].push_back(v);
    }
    int ans = 0;
    for (int i = 1; i <= n; ++ i) {
        if (i == s || i == t) continue;
        vector<int> vis(n + 1, 0);
        vis[i] = 1;
        vis[s] = 1;
        vector<int>  st = {s};
        while (!st.empty()) {
            int u = st.back();
            st.pop_back();
            for (int v : ways[u]) {
                if (!vis[v]) {
                    vis[v] = 1;
                    st.push_back(v);
                }
            }
        }
        if (!vis[t]) ans ++;
    }
    cout << ans;
    return 0; 
}