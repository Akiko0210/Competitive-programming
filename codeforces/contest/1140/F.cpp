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
    int n, m, S;
    cin >> n >> m >> S;
    vector<int> h(n + 1);
    for(int i = 1; i <= n; i++) {
        cin >> h[i];
    }

    vector<vector<int> > G(n + 1);
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        G[u].pb(v);
        G[v].pb(u);
    }

    vector<queue<int> > jumpable(n + 1);
    for(int i = 1; i <= n; i++) {
        vector<int> inds = G[i];
        sort(inds.begin(), inds.end(), [&](int x, int y) {
            return h[x] < h[y];
        });

        for(int x : inds) {
            jumpable[i].push(x);
        }
    }

    // BFS

    vector<int> cost(n + 1, INF);
    queue<int> pq;
    cost[S] = 0;
    pq.push(S);
    while(!pq.empty()) {
        auto cur = pq.front();
        pq.pop();

        for(int x : G[cur]) {
            if(h[x] <= h[cur]) {
                if(cost[x] == INF) {
                    cost[x] = cost[cur] + 1;
                    pq.push(x);
                }

                while(!jumpable[x].empty()) {
                    int toJump = jumpable[x].front();
                    
                    if(cost[toJump] != INF) {
                        jumpable[x].pop();
                        continue;
                    }

                    if(h[toJump] - h[cur] <= h[cur] - h[x]) {
                        cost[toJump] = cost[cur] + 1;
                        pq.push(toJump);
                        jumpable[x].pop();
                        continue;
                    } 

                    break;
                }
            }
        }
    }

    for(int i = 1; i <= n; i++) {
        cout << (cost[i] == INF ? -1 : cost[i]) << " ";
    }
    cout << "\n";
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

