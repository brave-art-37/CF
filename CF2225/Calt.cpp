#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<string> arr(2);
  cin>>arr[0]>>arr[1];
  vector<vector<int>> vis(2,vector<int>(n));
  int odd=0;
  for(int i=0;i<2;i++){
    for(int j=0;j<n;j++){
      if(vis[i][j]) continue;
      int sz=0;
      stack<pair<int,int>> st;
      st.push({i,j});
      while(!st.empty()){
        auto p=st.top();st.pop();
        int x=p.first, y=p.second;
        sz++;
        vis[x][y]=1;
        if(x+1<2 && arr[x][y]==arr[x+1][y] && !vis[x+1][y]) st.push({x+1,y});
        if(x-1>-1 && arr[x][y]==arr[x-1][y] && !vis[x-1][y]) st.push({x-1,y});
        if(y+1<n && arr[x][y]==arr[x][y+1] && !vis[x][y+1]) st.push({x,y+1});
        if(y-1>-1 && arr[x][y]==arr[x][y-1] && !vis[x][y-1]) st.push({x,y-1});
      }
      odd+=(sz&1);
      cout<<sz<<"\n";
    }
  }
  cout<<odd/2<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

