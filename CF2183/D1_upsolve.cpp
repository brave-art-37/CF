#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void depth(vector<vector<int>> &adj, vector<int> &lvl, vector<int> &par, int u){
  for(int v:adj[u]){
    if(lvl[v]!=-1) continue;
    par[v]=u;
    lvl[v]=lvl[u]+1;
    depth(adj, lvl, par, v);
  }
}

void solve(){
  int n;cin>>n;
  vector<vector<int>> adj(n,vector<int>());
  for(int i=0;i<n-1;i++){
    int u,v;cin>>u>>v;u--,v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  vector<int> lvl(n,-1);
  vector<int> par(n,-1);
  lvl[0]=0;
  depth(adj,lvl,par,0);

  vector<int> num(n);
  for(int u=0;u<n;u++) num[lvl[u]]++;

  int maxi=0;
  for(int u=1;u<n;u++){
    int isit=((adj[par[u]].size()-(par[u]!=0))==num[lvl[u]]);
    maxi=max(maxi,num[lvl[u]]+isit);
  }
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
