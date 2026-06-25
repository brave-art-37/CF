#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

const int MAXN=5e5;
vector<int> adj[N];
int dist[N][N];

bool check(int u, int v, int k){
  if(adj[u].size()==1) return 1;

  int vis[N];

  queue<int> q;
  //event: dist of pop elt now fix
  q.push(u);
  while(!q.empty()){
    int y=q.front();q.pop();
    if(vis[y]) continue;
    vis[y]=1;
    for(int w:adj[y]){
      dist[v][w]=min(dist[v][w],dist[v][y]+1);
      q.push(w);
    }
  }
  
  for(int w:adj[u]){
    if(dist[w]
  }
}

void solve(){
  int n,k,v;cin>>n>>k>>v;
  fill(dist,-1,sizeof(dist));
  for(int i=1;i<=n;i++){
    int u,v;
    cin>>u>>v;
    adj[u].push_back(V);
    adj[v].push_back(u);
  }
  if(check(v,k)) cout<<"YES\n";
  else cout<<"NO\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

