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
    ll n, k;
    cin >> n >> k;
    vector<ll> p(k);
    for(int i = 0; i < k; i++) {
        cin >> p[i];
    }

    ll ans = 0;
    for(int mask = 1; mask < (1 << k); mask++) {
        bool sign = false;
        ll prod = 1, cnt = -1;
        for(int i = 0; i < k; i++) {
            if(mask & (1 << i)) {
                sign = !sign;
                if(prod > n / p[i]) {
                    cnt = 0;
                    break;
                }
                prod = prod * p[i];
            }
        }
        if(cnt == -1) {
            cnt = n / prod;
        }

        ans += cnt * (sign ? 1 : -1);
    }

    cout << ans << "\n";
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

