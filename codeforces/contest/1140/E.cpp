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

struct Segtree {
    int n;
    vector<int> stree;
    Segtree(int n) : n(n){
        stree.resize(n * 4, 0);
    }

    void update(int i, int L, int R, int ind, int val) {
        if(L == R) {
            stree[i] = val;
            return;
        }

        int x = i * 2 + 1, y = i * 2 + 2, M = (L + R) / 2;
        if(ind <= M) {
            update(x, L, M, ind, val);
        } else {
            update(y, M + 1, R, ind, val);
        }

        stree[i] = max(stree[x], stree[y]);
    }

    int query(int i, int L, int R, int l, int r) {
        if(l <= L && R <= r) {
            return stree[i];
        }

        int x = i * 2 + 1, y = i * 2 + 2, M = (L + R) / 2;
        int lval = 0, rval = 0;
        if(l <= M) {
            lval = query(x, L, M, l, r);
        }
        if(r > M) {
            rval = query(y, M + 1, R, l, r);
        }

        return max(lval, rval);
    }

};

void solve() {
    //
    /*
        if a[i] % a[j] == 0 -> direct edge i -> j.
        I.e
        x[i] >= x[j]
        y[i] >= y[j]
        longest simple chain.
    */

    int n;
    cin >> n;
    vector<pii> p(n);
    int MAXY = 0, MAXX = 0;
    for(int i = 0; i < n; i++) {
        cin >> p[i].ff >> p[i].ss;
        MAXY = max(MAXY, p[i].ss);
        MAXX = max(MAXX, p[i].ff);
    }

    if(MAXX < MAXY) {
        swap(MAXX, MAXY);
        // MAXY always smaller;
        for(int i = 0; i < n; i++) swap(p[i].ff, p[i].ss);
    }

    sort(p.begin(), p.end());
    Segtree stree(MAXY);
    int ans = 0;
    for(int i = 0; i < n; i++) {
        int x = stree.query(0, 0, MAXY, 0, p[i].second) + 1;
        stree.update(0, 0, MAXY, p[i].second, x);
        ans = max(ans, x);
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

