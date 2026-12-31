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
    int n, k;
    cin >> n >> k;
    // at least k element
    // a[i + 1] is divisible by a[i]
    // XOR(a) = 2^n 
    // no 2 elements are equal
    /*
    can we use all powers of 2? 
    k <= 60 -> can't
    1001000 = 72
    0001100 = 12
    0000110 = 6
    0000011 = 3
    0000001 = 1

    construction problem
    11000 = 24
    1100 = 12
    -> for n elements, we can do that. 
    */

    if(k > n + 1) {
        cout << "NO\n";
        return;
    }
    cout << "YES\n";
    cout << n + 1 << "\n";
    cout << 1 << " ";
    for(int i = 1; i <= n; i++) {
        cout << (3LL << (i - 1)) << " ";
    }
    cout << "\n";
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

