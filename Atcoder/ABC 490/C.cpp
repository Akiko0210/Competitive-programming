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
    int n;
    cin >> n;
    vector<array<int, 3> > dp(n, {0, 0, 0});
    vector<string> s(2);
    cin >> s[0] >> s[1];
    for(int i = 0; i < n; i++) {
        dp[i][0] = (i > 0 ? max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]}) : 0);
        if(s[0][i] == '.') {
            dp[i][1] = (i > 0 ? max(dp[i - 1][0], dp[i - 1][2]) + 1 : 1);
        }
        if(s[1][i] == '.') {
            dp[i][2] = (i > 0 ? max(dp[i - 1][0], dp[i - 1][1]) + 1 : 1);
        }

        // debug(dp[i][0], dp[i][1], dp[i][2]);
    }

    cout << max({dp[n - 1][0], dp[n - 1][1], dp[n - 1][2]}) << "\n";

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

