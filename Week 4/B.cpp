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

signed main()
{
    fater();
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for(auto &x : a) cin >> x;
    for(auto &x : b) cin >> x;
    sort(all(a));
    sort(all(b));
    int i = 0, j = 0;
    int ans = LLONG_MAX;
    while(i < n && j < m){
        ans = min(ans, abs(a[i] - b[j]));
        if(a[i] < b[j]) i++;
        else j++;
    }
    cout << ans << '\n';
    return 0;
}
//Đức Trung - B23DCCN853