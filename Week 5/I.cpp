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

double calc(ii a, ii b){
    return sqrt(pow(a.first - b.first, 2) + pow(a.second - b.second, 2));
}

signed main()
{
    fater();
    int n; cin >> n;
    vector<ii> v;
    vector<pair<double,int>> ans(n, {0.0, n + 1});
    for(int i = 0; i < n; i++){
        int x, y; 
        cin >> x >> y;
        v.pb({x,y});
    }
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            double tmp = calc(v[i], v[j]);
            if(tmp > ans[i].first || (tmp == ans[i].first && j < ans[i].second)){
                ans[i] = {tmp, j};
            }
            if(tmp > ans[j].first || (tmp == ans[j].first && i < ans[j].second)){
                ans[j] = {tmp, i};
            }
        }
    }

    for(int i = 0; i < n; i++){
        cout << ans[i].second + 1 << '\n';
    }
    return 0;
}
//Đức Trung - B23DCCN853