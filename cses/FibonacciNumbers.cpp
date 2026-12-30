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

using mat = vector<ll>;

const ll MOD = 1e9 + 7;

mat mult(mat a, mat b) {
    mat res(4);
    res[0] = (a[0] * b[0] % MOD + a[1] * b[2] % MOD) % MOD;
    res[1] = (a[0] * b[1] % MOD + a[1] * b[3] % MOD) % MOD;
    res[2] = (a[2] * b[0] % MOD + a[3] * b[2] % MOD) % MOD;
    res[3] = (a[2] * b[1] % MOD + a[3] * b[3] % MOD) % MOD;
    return res;
}

mat pw(mat& a, ll b) {
    if(b == 1) {
        return a;
    }

    mat h = pw(a, b / 2);
    h = mult(h, h);
    if(b & 1) {
        h = mult(h, a);
    }
    return h;
}

int main() {
    ll n;
    cin >> n;
    mat base = {1, 1, 1, 0};
    mat a = pw(base, n + 1);
    cout << a[3] << "\n";

    return 0;
}

/* stuff you should look for
    * int overflow, array bounds
    * special cases (n=1?)
    * do smth instead of nothing and stay organized
    * WRITE STUFF DOWN
    * DON'T GET STUCK ON ONE APPROACH
*/

