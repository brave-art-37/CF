#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif


void set_depth(int u, vector<vector<int>> &adj, vector<int> &d, map<int,int> &wide){
  for(int v:adj[u]){
    if(d[v]!=-1) continue;
    d[v]=d[u]+1;
    wide[d[v]]++;
    set_depth(v, adj, d, wide);
  }
}

void solve(){
  int n;cin>>n;
  vector<vector<int>> adj(n,vector<int>());
  vector<int> d(n,-1);
  map<int,int> wide;
  for(int i=0;i<n-1;i++){
    int u,v;cin>>u>>v;u--,v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  d[0]=0;
  set_depth(0,adj,d,wide);
  int maxi=0;
  for(auto p:wide){
    if(p.first==1) maxi=max(maxi,1+p.second);
    else maxi=max(maxi,p.second);
  }
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
