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
    int n, c;
    cin >> n >> c;
    vector<int> a(n);
    for(int &x : a) cin >> x;
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    int res = 0;
    while(l <= r)
    {
        if(a[l] + a[r] <= c)
        {
            l++;
            r--;
        }
        else r--;
        res++;
    }
    cout << res << '\n';
    return 0;
}
//Đức Trung - B23DCCN853