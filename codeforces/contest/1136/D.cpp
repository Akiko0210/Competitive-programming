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
    vector<int> a(n);
    vector<ll> presum(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        presum[i] = a[i];
        if(i > 0) presum[i] += presum[i - 1];
    }

    /*
    one of the train can always can contain every stop.
    the other can just accelerate the some slow travels?
    
    */ 

    auto sum = [&](int l, int r) -> ll {
        if(l > r) return 0LL;
        return presum[r] - (l == 0 ? 0 : presum[l - 1]);
    };

    ll l = 1, r = presum[n - 1];
    while(l < r) {
        ll limit = (l + r) / 2;
        // must be less or equal limit
        ll sufStart = upper_bound(presum.begin(), presum.end(), limit) - presum.begin();
        ll preEnd = 0;
        for(int i = 0; i < n; i++) {
            if(sum(i, n - 1) > limit) {
                preEnd = i;
            }
        }

        // debug(limit, sufStart, preEnd);

        ll t2Max = presum[n - 1] - sum(preEnd + 1, sufStart - 1);
        ll t1Max = max(sum(0, sufStart - 1), sum(preEnd + 1, n - 1));
        // debug(t1Max, t2Max);
        ll mx = max(t2Max, t1Max);
        if(mx > limit) {
            // can't
            l = limit + 1;
        } else {
            r = limit;
        }
    }
    cout << l << "\n";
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

