#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ss second
#define ff first
#define pb push_back
#define pii pair<ll, ll>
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
    int n, m, mx = 0;
    cin >> n >> m;
    vector<vector<int> > G(n + 1);
    vector<int> vals(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> vals[i];
        mx = max(mx, vals[i]);
    }
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        G[u].pb(v);
        G[v].pb(u);
    }

    vector<ll> finish(n + 1, 1e18);
    finish[0] = 0;
    priority_queue<pii, vector<pii>, greater<>> pq;
    for(int i = 1; i <= n; i++) {
        if(vals[i] == mx) {
            finish[i] = 0;
            pq.push({0, i});
        }
    }

    while(!pq.empty()) {
        auto [myfinish, cur] = pq.top();
        pq.pop();

        if(myfinish > finish[cur]) continue;

        for(int x : G[cur]) {
            // see if I can min x.
            ll dis = mx - vals[x];
            ll newfinish = 1e18;
            if(myfinish < dis) {
                newfinish = dis;
            } else {
                newfinish = myfinish + 1;
            }

            if(newfinish < finish[x]) {
                finish[x] = newfinish;
                pq.push({finish[x], x});
            }
        }
    }

    ll ans = 0;
    for(int i = 1; i <= n; i++) {
        ans = max(ans, finish[i]);
        // cout << finish[i] << " ";
    }
    // cout << "\n";
    cout << ans << "\n";
}

int main() {
    int t = 1;
    cin >> t;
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

