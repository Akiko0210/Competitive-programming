#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ss second
#define ff first
#define pb push_back
#define pii pair<int, int>
#define INF INT_MAX
using namespace std;
void debug_out() { cerr << endl; }
template<typename Head, typename... Tail> void debug_out(Head H, Tail... T) { cerr << ' ' << H; debug_out(T...); }
#ifdef AKIKO_DEBUG
#define debug(...) cerr << "\033[1;31m(" << #__VA_ARGS__ << "):\033[0m", debug_out(__VA_ARGS__)
#else
#define debug(...)
#endif

#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
mt19937_64 rng((unsigned int) chrono::steady_clock::now().time_since_epoch().count());

const ll MOD = 1e9 + 7;

void solve() {
    int n, m, y;
    cin >> n >> m >> y;
    array<int, 8> P;
    for(int i = 0; i < 8; i++) cin >> P[i];

    vector<vector<pii> > G(n);
    for(int i = 0; i < m; i++) {
        int u, v, c;
        cin >> u >> v >> c;
        u--, v--, c--;
        G[u].pb({v, c});
        G[v].pb({u, c});
    }

    int ans = INF;
    for(int mask = 0; mask < (1 << 8); mask++) {
        int cost = 0;
        for(int i = 0; i < 8; i++) {
            if(mask & (1 << i)) {
                cost += P[i];
            }
        }
        if(cost > y) continue;

        vector<int> dp(n, INF);
        dp[0] = 0;
        queue<int> q;
        q.push(0);
        while(!q.empty()) {
            int cur = q.front();
            if(cur == n - 1) break;
            q.pop();
            for(auto &[a, c] : G[cur]) {
                if(dp[a] == INF && ((1 << c) & mask)) {
                    dp[a] = dp[cur] + 1;
                    q.push(a);
                }
            }
        }

        ans = min(ans, dp[n - 1]);
    }
    cout << (ans == INF ? -1 : ans) << "\n";

}

int main() {
    int t = 1;
    // cin >> t;
    while(t--) {
        solve();
    }


    return 0;
}

/* stuff you should look for
    * int overflow, array bounds
    * special cases (n=1?)
    * do smth instead of nothing and stay organized
    * WRITE STUFF DOWN
    * DON'T GET STUCK ON ONE APPROACH
*/

