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
const int maxn = 100005;
const int INF = 10000;
const int mod = 1e9 + 7;

using namespace std;

int n, m, a[maxn];
multiset<int> t[4 * maxn];

void build(int id, int l, int r)
{
    if(l == r)
    {
        t[id].insert(a[l]);
        return;
    }
    int m = (l + r) >> 1;
    build(id * 2, l, m);
    build(id * 2 + 1, m + 1, r);
    t[id].insert(all(t[id * 2]));
    t[id].insert(all(t[id * 2 + 1]));
}

void up(int id, int l, int r, int new_val, int old_val, int pos)
{
    if(pos < l || pos > r) return;
    t[id].erase(t[id].find(old_val));
    t[id].insert(new_val);
    if(l == r) return;
    int m = (l + r) >> 1;
    if(pos <= m) up(id * 2, l, m, new_val, old_val, pos);
    else up(id * 2 + 1, m + 1, r, new_val, old_val, pos);
}

int get(int id, int l, int r, int u, int v, int x)
{
    if(u > r || v < l) return LLONG_MAX;
    if(u <= l && v >= r)
    {
        auto it = t[id].upper_bound(x);
        if(it == t[id].end()) return LLONG_MAX;
        return *it;
    }
    int m = (l + r) >> 1;
    int t1 = get(id * 2, l, m, u, v, x);
    int t2 = get(id * 2 + 1, m + 1, r, u, v, x);
    return min(t1, t2);
}

signed main()
{
    fater();
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i];
    build(1,1,n);
    while(m--)
    {
        int type; cin >> type;
        if(type == 1)
        {
            int pos, new_val;
            cin >> pos >> new_val;
            int old_val = a[pos];
            a[pos] = new_val;
            up(1, 1, n, new_val, old_val, pos);
        }
        else
        {
            int u, v, x;
            cin >> u >> v >> x;
            int res = get(1, 1, n, u, v, x);
            cout << ((res == LLONG_MAX) ? -1 : res) << '\n';
        }
    }
    return 0;
}
//Đức Trung - B23DCCN853