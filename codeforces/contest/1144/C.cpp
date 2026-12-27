#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ss second
#define ff first
#define pb push_back
#define pii pair<int, int>
#define INF 1e9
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
    vector<int> mn, mx, a;

    Segtree(int n, vector<int>& a) {
        this->n = n;
        this->a = a;
        mn.resize(n * 4);
        mx.resize(n * 4);
        build(0, 0, n - 1);
    }

    void build(int i, int L, int R) {
        if(L == R) {
            mn[i] = mx[i] = a[L];
            return;
        }
        int x = i * 2 + 1, y = i * 2 + 2, M = (L + R) / 2;
        build(x, L, M);
        build(y, M + 1, R);

        mn[i] = min(mn[x], mn[y]);
        mx[i] = max(mx[x], mx[y]);
    }

    void update(int i, int L, int R, int ind, int val) {
        if(L == R) {
            a[ind] = val;
            mx[i] = mn[i] = a[ind];
            return;
        }
        int x = i * 2 + 1, y = i * 2 + 2, M = (L + R) / 2;
        if(ind <= M)
            update(x, L, M, ind, val);
        else 
            update(y, M + 1, R, ind, val);

        mn[i] = min(mn[x], mn[y]);
        mx[i] = max(mx[x], mx[y]);
    }

    int queryMn(int i, int L, int R, int l, int r) {
        if(l <= L && R <= r) {
            return mn[i];
        }

        int x = i * 2 + 1, y = i * 2 + 2, M = (L + R) / 2;
        int lval = INF, rval = INF;
        if(l <= M) {
            lval = queryMn(x, L, M, l, r);
        }
        if(r > M) {
            rval = queryMn(y, M + 1, R, l, r);
        }

        return min(lval, rval);
    }
    int queryMx(int i, int L, int R, int l, int r) {
        if(l <= L && R <= r) {
            return mx[i];
        }

        int x = i * 2 + 1, y = i * 2 + 2, M = (L + R) / 2;
        int lval = -INF, rval = -INF;
        if(l <= M) {
            lval = queryMx(x, L, M, l, r);
        }
        if(r > M) {
            rval = queryMx(y, M + 1, R, l, r);
        }

        return max(lval, rval);
    }
};

void solve() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    Segtree stree(n, a);

    auto check = [&](int l, int r, int x) {
        int mn = stree.queryMn(0, 0, n - 1, l, r);
        int mx = stree.queryMx(0, 0, n - 1, l, r);
        return (mn <= x && x <= mx);
    };

    while(q--) {
        int t;
        cin >> t;
        if(t == 1) {
            int ind, val;
            cin >> ind >> val;
            ind--;
            stree.update(0, 0, n - 1, ind, val);
        } else {
            int x;
            cin >> x;
            int l = 0, r = n - 1;
            if(!check(l, r, x)) {
                cout << "-1\n";
                continue;
            }

            while(l < r - 1) {
                int m = (l + r) / 2;
                if(check(l, m, x)) {
                    r = m;
                } else {
                    l = m;
                }
            }
            cout << l + 1 << "\n";
        }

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

