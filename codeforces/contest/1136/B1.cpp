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
    int x, y, m;
    string s;
    cin >> x >> y >> m >> s;

    /*
    perform prefix of s

    I think we'd always want to perform + on 2 if we can
    we only can't do that when there's only 1s
    
    optimal strategy is to keep at least one 2 and apply every + on it.
    and then the negatives can go on 2 if there's any extra, or 1.
    
    Simulate?
    */ 

    int ans = x + y;
    for(char c : s) {
        if(x == 0 && y == 0) break;

        if(c == '+') {
            if(y > 0) {
                // 2 + 2
                y++;
            } else {
                // 1 -> 2
                x--;
                y++;
            }
        } else {
            if(y > 1) {
                y--;
                x++;
            } else {
                // y == 1 or y == 0
                if(x > 0) {
                    x--;
                } else {
                    y--;
                    x++;
                }
            }
        }
        ans = max(ans, x + y);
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

