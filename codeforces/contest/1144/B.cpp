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
    ll n, m, l1, r1, l2, r2;
    cin >> n >> m >> l1 >> r1 >> l2 >> r2;
    if(n <= l1) {
        cout << "Cat\n";
        return;
    }
    if(l1 > l2) {
        cout << "Cat\n";
        return;
    }
    // l1 <= l2

    if(l1 < l2) {
        cout << "Fish\n";
        return;
    }

    // l1 == l2;
    // both will go down till l. 
    // 


    
    
    cout << (n - l1 > m + l1 - l1 ? "Fish\n" : "Cat\n");
    
    /*
    4 3
    1 5
    3 2
    0 4
    2 1

    lose by cond 1 or cond 2.
    
    cur candy <= L -> lose
    otherwise, always can make at least 1 operation. 
    
    why would you ever give away more than min? 

    then they both give only l number of candies.
    if l1 < l2 -> 
    
    */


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

