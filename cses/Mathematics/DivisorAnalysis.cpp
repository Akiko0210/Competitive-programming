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

ll pw(ll a, ll b, ll m) {
    if(b == 0) return 1;

    ll h = pw(a, b / 2, m);
    h = h * h % MOD;
    if(b & 1) {
        h = h * a % MOD;
    }

    return h;
}

void solve() {
    int n;
    cin >> n;
    vector<pii> p(n);
    
    for(int i = 0; i < n; i++) {
        cin >> p[i].ff >> p[i].ss;
    }

    {
        ll prod = 1;
        for(int i = 0; i < n; i++) {
            (prod *= p[i].ss + 1) %= MOD;
        }
        cout << prod << " ";
    }

    {
        ll prod = 1;
        for(int i = 0; i < n; i++) {
            // geo series sum:  a * (r ^ n - 1) / (r - 1)
            ll sum = (pw(p[i].ff, p[i].ss + 1, MOD) + MOD - 1) % MOD * pw(p[i].ff - 1, MOD - 2, MOD) % MOD;
            (prod *= sum) %= MOD;
        }
        cout << prod << " ";
    }

    {
        ll prod = 1;
        vector<ll> pre(n), suf(n);
        for(int i = 0; i < n; i++) {
            pre[i] = p[i].ss + 1;
            suf[n - 1 - i] = p[n - 1 - i].ss + 1;
            if(i > 0) {
                (pre[i] *= pre[i - 1]) %= (MOD - 1);
                (suf[n - 1 - i] *= suf[n - i]) %= (MOD - 1);
            } 
        }
        for(int i = 0; i < n; i++) {
            ll powerSum = (ll)(p[i].ss + 1) * p[i].ss / 2 % (MOD - 1);
            ll excludedPower = (i > 0 ? pre[i - 1] : 1) * (i < n - 1 ? suf[i + 1] : 1) % (MOD - 1);
            // debug(excludedPower, powerSum);
            ll sum = pw(p[i].ff, powerSum * excludedPower % (MOD - 1), MOD);
            // debug(sum);
            (prod *= sum) %= MOD;
        }
        cout << prod << "\n";
    }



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

