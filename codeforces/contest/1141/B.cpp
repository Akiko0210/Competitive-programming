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
    int a, b;
    cin >> a >> b;
    if(a == b) {
        cout << "-1\n";
        return;
    }

    if(a > b) swap(a, b);

    vector<int> bdiv, adiv;
    for(int i = 1; i * i <= b; i++) {
        if(b % i == 0) {
            bdiv.pb(i);
            if(i != b / i) 
                bdiv.pb(b / i);
        }
    }

    for(int i = 1; i * i <= a; i++) {
        if(a % i == 0) {
            adiv.pb(i);
            if(i != a / i) 
                adiv.pb(a / i);
        }
    }

    sort(adiv.begin(), adiv.end());
    sort(bdiv.begin(), bdiv.end());

    int p1 = 0, p2 = 0;
    while(p1 < adiv.size() && p2 < bdiv.size()) {
        if(adiv[p1] < bdiv[p2]) {
            cout << adiv[p1] << "\n";
            return;
        }
        if(adiv[p1] > bdiv[p2]) {
            cout << bdiv[p2] << "\n";
            return;
        }

        p1++, p2++;
    }

    if(p1 == adiv.size() && p2 == bdiv.size()) {
        cout << "-1\n";
        return;
    }

    if(p1 < adiv.size()) {
        cout << adiv[p1] << "\n";
    } else {
        cout << bdiv[p2] << "\n";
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

