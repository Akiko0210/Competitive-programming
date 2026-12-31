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
const int N = 1e6;

vector<int> sieve() {
    vector<bool> p(N + 1, 1);
    vector<int> primes;
    for(int i = 2; i <= N; i++) {
        if(p[i]) {
            primes.pb(i);
            for(ll j = (ll)i * i; j <= N; j += i) {
                p[i] = false;
            }
        }
    }

    return primes;
}

void solve() {
    ll n;
    cin >> n;
    vector<int> a(n);
    for(int &x : a) cin >> x;

    vector<int> primes = sieve();

    vector<int> maskCnt(N + 1, 0);
    ll ans = n * (n - 1) / 2;
    for(int i = 0; i < n; i++) {
        int x = a[i];
        vector<int> myprimes;
        for(int p : primes) {
            if(p * p > x) {
                break;
            }

            if(x % p) continue;

            myprimes.pb(p);
            while(x % p == 0) x /= p;
        }
        if(x > 1) {
            myprimes.pb(x);
        }

        ll m = myprimes.size(), mycomp = 0;
        for(int mask = 1; mask < (1 << m); mask++) {
            int bitcnt = 0, maskVal = 1;
            for(int j = 0; j < m; j++) {
                if(mask & (1 << j)) {
                    bitcnt++;
                    maskVal = maskVal * myprimes[j];
                }
            }
            mycomp += ((bitcnt & 1) ? 1 : -1) * maskCnt[maskVal];
            maskCnt[maskVal]++;
        }
        ans -= mycomp;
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

