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
    /*
    start with + -> tells us whether there's at least one 2.
    +--+ -> checks if there were two 2s. 
    +--+--+ -> check if there were three 2s.
    */ 

    string ans = "";
    for(int i = 0; i < n; i++) {
        ans += "+--";
        // if(i % 3 == 0) {
        //     ans += '+';
        // } else {
        //     ans += '-';
        // }
    }
    cout << ans << endl;
    int res;
    cin >> res;
    if(res == 0) {
        cout << n << endl;
    } else {
        cout << n + (((res - 1) / 3) + 1) << endl;
    }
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

