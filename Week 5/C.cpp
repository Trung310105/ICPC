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

int sol(int n, int p){
    int ans = 1;
    for (int i = 2; i * i <= p; i++){
        if(p % i == 0){
            int cnt = 0;
            while(p % i == 0){
                cnt++;
                p /= i;
            }
            int d = cnt / n;
            for(int j = 0; j < d; j++){
                ans *= i;
            }
        }
    }
    if(p > 1){
        int d = 1 / n;
        for(int i = 0; i < d; i++) ans *= p;
    }
    return ans;
}

signed main()
{
    fater();
    int n, p;
    cin >> n >> p;
    cout << sol(n, p);
    return 0;
}
//Đức Trung - B23DCCN853