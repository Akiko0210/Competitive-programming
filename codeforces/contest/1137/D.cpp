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
    bool bad = false;
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        presum[i] = a[i];
        if(i > 0) 
            presum[i] += presum[i - 1];

        if(presum[i] < 0) {
            bad = true;
        }
    }

    if(bad) {
        cout << "-1\n";
        return;
    }

    // count the inversion in the presum.

    ll ans = 0;
    auto mergeSort = [&](auto &&self, int L, int R) {
        if(L == R) {
            return;
        }
        int M = (L + R) / 2;
        self(self, L, M);
        self(self, M + 1, R);

        // merge in place
        vector<ll> merged;
        merged.reserve(R - L + 1);
        int i = L, j = M + 1;
        while(i <= M && j <= R) {
            if(presum[i] <= presum[j]) {
                merged.pb(presum[i]);
                i++;
            } else {
                // inversion count.
                // every remaining elements on the left creates inversion.
                int rem = M - i + 1;
                ans += rem;
                merged.pb(presum[j]);
                j++;
            }
        }

        while(i <= M) {
            merged.pb(presum[i]);
            i++;
        }

        while(j <= R) {
            merged.pb(presum[j]);
            j++;
        }

        // replace
        for(int ind = L; ind <= R; ind++) {
            presum[ind] = merged[ind - L];
        }
    };

    mergeSort(mergeSort, 0, n - 1);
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

