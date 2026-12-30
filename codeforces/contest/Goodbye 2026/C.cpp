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

int calc(vector<int>& cand, int bit, int k) {
    if(bit < 0) return 0;
    vector<int> one, zero;
    for(int x : cand) {
        if(x & (1 << bit)) {
            one.pb(x);
        } else {
            zero.pb(x);
        }
    }

    if(one.size() < k && zero.size() < k) {
       return calc(cand, bit - 1, k) + (1 << bit);
    }

    int oneval = INF, zeroval = INF;
    if(one.size() >= k) {
        oneval = calc(one, bit - 1, k);
    }

    if(zero.size() >= k) {
        zeroval = calc(zero, bit - 1, k);
    }

    return min(oneval, zeroval);
}

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(int &x : a) cin >> x;
    cout << calc(a, 20, k) << "\n";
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

