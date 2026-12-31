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

ll ext_gcd(ll a, ll b, ll& x, ll& y) {
    if(b == 0) {
        x = 1;
        y = 0;
        return a;
    }

    ll g = ext_gcd(b, a % b, x, y);
    ll y1 = x - a / b * y;
    x = y;
    y = y1;
    return g; 
}

void solve() {
    ll n, m;
    cin >> n >> m;
    vector<ll> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }
    if(n == 1) {
        cout << a[0] << "\n0\n";
        return;
    }

    vector<ll> cnt(n, 0);
    ll total = 0;
    for(int i = 0; i < n - 1; i++) {
        // match everthing before with a[i + 1].
        a[i + 1] = (a[i + 1] + total) % m;
        cnt[i + 1] = (a[i + 1] - a[i] + m) % m;
        total = (total + cnt[i + 1]) % m;
    }
    // now everything should be equal to a[n - 1].
    // everyone should go up in level up to m - 2, and some should reach m - 1.

    // max base I want: a[n - 1] + g * k <= m - 1
    ll x, y;
    ll g = ext_gcd(n - 1, m, x, y);
    x = (x % m + m) % m;
    ll maxbase = a[n - 1] + ((m - 1) - a[n - 1]) / g * g;
    ll dif = maxbase - a[n - 1];
    // a[n - 1] + (n + 1) * k = maxbase. find k
    // (n - 1) * k == maxbase - a[n - 1] = dif (mod m)
    if(dif > 0) {
        ll k = x * dif / g;
        for(int i = 0; i < n; i++) {
            cnt[i] = (cnt[i] + k) % m;
        }
    }

    ll sum = maxbase * n;
    for(int i = 0; i < m - 1 - maxbase; i++) {
        cnt[i] = (cnt[i] + 1) % m;
        sum += n - 1;
    }

    cout << sum << "\n";
    for(ll x : cnt) {
        cout << x << " ";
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

