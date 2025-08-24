#include <bits/stdc++.h>
#define int long long
#define fater() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define FOR(i,a,b) for(int i = a; i <= b; i++)
#define FOD(i,a,b) for(int i = a; i >= b; i--)
#define F(i,a,b) for(int i = a; i < b; i++)
#define FD(i,a,b) for(int i = a; i > b; i--)
#define pb push_back
#define reset(name, val) memset(name, val, sizeof name)
#define all(v) v.begin(), v.end()
#define sz(v) v.size()
#define ii pair<int,int>
const int maxn = 105;
const int INF = 10000;
const int mod = 1e9 + 7;

using namespace std;

int sum_digit(int n){
    int res = 0;
    while(n){
        res += (n % 10);
        n /= 10;
    }
    return res;
}

signed main()
{
    fater();
    int tc; cin >> tc;
    while(tc--){
        int n, s;
        cin >> n >> s;
        int ans = 0, p = 1;
        while(sum_digit(n) > s){
            int digit = (n / p) % 10;
            int add = (10 - digit) % 10 * p;
            ans += add;
            n += add;
            p *= 10;
        }
        cout << ans << '\n';
    }
    return 0;
}
//Đức Trung - B23DCCN853