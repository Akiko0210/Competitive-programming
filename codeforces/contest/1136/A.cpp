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
    int x, ans;
    cin >> x;
    ans = INF;
    vector<int> sums;
    sums.pb(0);
    for(int i = 1; i <= x; i++) {
        if(i * (i + 1) / 2 >= x) {
            int dif = (i + 1) * i / 2 - x;
            int j = upper_bound(sums.begin(), sums.end(), dif) - sums.begin();
            // debug(i, j, )
            int cost = i - 1 + i - (j - 1);
            // debug(i, cost, j, dif);
            // assert(i * (i + 1) / 2 - j * (j + 1) / 2 >= x);
            ans = min(ans, cost);
        }
        sums.push_back(i * (i + 1) / 2);
    }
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

