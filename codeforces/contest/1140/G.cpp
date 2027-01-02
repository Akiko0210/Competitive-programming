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
    ll ans = 0;
    vector<ll> E(n * 2 + 1, 0);
    for(int i = n * 2; i > 0; i--) {
        ll d = n / i;
        E[i] = d * d % MOD * d % MOD;
        if(i % 2 == 0) {
            d = (n + i / 2) / i;
            E[i] = (E[i] + d * d % MOD * d % MOD) % MOD;
        }

        for(int j = i * 2; j <= n * 2; j += i) {
            // E[i] = (E[i] - E[j] + MOD) % MOD;
            E[i] -= E[j];
            if (E[i] < 0) E[i] += MOD;
        }
        ans = (ans + E[i] * i) % MOD;
    }

    cout << ans << "\n";
}

int main() {
    FAST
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

