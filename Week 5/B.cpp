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
    while(tc--){
        string s; cin >> s;
        stack<int> st;
        int idx = -1, cnt = 0;
        for(int i = 0; i < sz(s); i++){
            if(s[i] == '('){
                st.push(i);
            }
            else if(s[i] == '*'){
                idx = i;
            }
            else{
                if(!st.empty()){
                    if(idx != -1 && st.top() < idx && i > idx)
                    {
                        cnt++;
                    }
                    st.pop();
                }
            }
        }
        cout << cnt << '\n';
    }
    return 0;
}
//Đức Trung - B23DCCN853