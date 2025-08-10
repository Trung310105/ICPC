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
    int k, s;
    cin >> k >> s;
    int res = 0;
    for(int i = k; i >= 0; i--)
    {
        for(int j = k; j >= 0; j--)
        {
            if(s - i - j >= 0 && s - i - j <= k)
            {
                res++;
            }
        }
    }
    cout << res << '\n';
    return 0;
}
//Đức Trung - B23DCCN853