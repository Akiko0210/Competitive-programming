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

const ll MOD = 998244353;

ll pw(ll a, ll b) {
    if(b == 0) return 1;

    ll h = pw(a, b / 2);
    h = h * h % MOD;
    if(b & 1) {
        h = h * a % MOD;
    }

    return h;
}

void solve() {
    ll n, k, m;
    cin >> n >> k >> m;
    ll base = 1;
    for(int i = 1; i <= n; i++) {
        base = base * (m - i + 1) % MOD;
    }

    if(k == n) {
        cout << base << "\n";
        return;
    }

    vector<ll> a(n + 1);
    iota(a.begin(), a.end(), m - n + 1);
    while(a.back() > m) a.pop_back();

    // powers make sum k - n;
    vector<ll> dp(k - n + 1, 0), prev = dp;
    prev[0] = dp[0] = 1;
    for(int i = 0; i < a.size(); i++) {
        for(int sum = 0; sum <= k - n; sum++) {
            if(sum > 0)
                (dp[sum] += dp[sum - 1] * a[i] % MOD) %= MOD;
        }
        prev = dp;
    }

    cout << base * dp[k - n] % MOD << "\n";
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

