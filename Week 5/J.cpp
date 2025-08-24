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

struct Edge{
    int en, t, k;
    Edge(int en, int t, int k){
        this->en = en;
        this->t = t;
        this->k = k;
    }
};

signed main()
{
    fater();
    int n, m, x, y;
    cin >> n >> m >> x >> y;
    vector<vector<Edge>> g(n + 1);
    for(int i = 0; i < m; i++){
        int a, b, t, k;
        cin >> a >> b >> t >> k;
        g[a].push_back(Edge(b, t, k));
        g[b].push_back(Edge(a, t, k));
    }

    vector<int> dist(n + 1, LLONG_MAX);
    priority_queue<ii, vector<ii>, greater<ii>> pq;

    dist[x] = 0;
    pq.push({0,x});
    while(!pq.empty()){
        auto [d, u] = pq.top(); pq.pop();
        if(d > dist[u]) continue;
        for(auto e : g[u]){
            int tmp = (((d + e.k -1) / e.k) * e.k) + e.t;
            if(tmp < dist[e.en]){
                dist[e.en] = tmp;
                pq.push({dist[e.en], e.en});
            }
        }
    }

    if(dist[y] == LLONG_MAX) cout << "-1" << '\n';
    else cout << dist[y] << '\n';
    return 0;
}
//Đức Trung - B23DCCN853

// Bài này dùng dịkstra ứng dụng khác đoạn push dist