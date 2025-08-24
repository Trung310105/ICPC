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
    int tc; cin >> tc;
    vector<int> dist(1001, LLONG_MAX);
    dist[1] = 0;
    queue<int> q;
    q.push(1);
    while(!q.empty()){
        int cur = q.front(); q.pop();
        for(int x = 1; x <= cur; x++){
            int nxt = cur + (cur / x);
            if(nxt > 1000) continue;
            if(dist[nxt] > dist[cur] + 1){
                dist[nxt] = dist[cur] + 1;
                q.push(nxt);
            }
        }
    }

    while(tc--){
        int n, k;
        cin >> n >> k;
        vector<int> b(n), c(n);
        for(int i = 0; i < n; i++) cin >> b[i];
        for(int i = 0; i < n; i++) cin >> c[i];

        vector<int> cost(n);
        for(int i = 0; i < n; i++){
            cost[i] = dist[b[i]];
        }

        int sz = min(k, 1000 * n);
        vector<int> dp(sz + 1, 0);
        for(int i = 0; i < n; i++){
            for(int w = sz; w >= cost[i]; w--){
                dp[w] = max(dp[w], dp[w - cost[i]] + c[i]);
            }
        }

        int ans = 0;
        for(int i = 0; i <= sz; i++) ans = max(ans, dp[i]);
        cout << ans << '\n';
    }
    return 0;
}
//Đức Trung - B23DCCN853

// Bài này ứng dụng bài toán cái túi tính số bước biến đổi tối tiểu từ 1->b[i] để rồi quy hoạch động