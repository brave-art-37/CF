#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif


void solve(){
  int n,m;cin>>n>>m;
  vector<vector<int>> adj(n);
  for(int i=0;i<m;i++){
    int u,v;cin>>u>>v;u--,v--;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }

  //find connect comp
  int compNum=0;
  vector<int> comp(n,-1);
  vector<int> vis(n);
  for(int i=0;i<n;i++){
    if(vis[i]) continue;
    stack<int> st;
    st.push(i);
    while(!st.empty()){
      int u=st.top();st.pop();
      if(vis[u]) continue;
      vis[u]=1;
      comp[u]=compNum;
      for(int v:adj[u]){
        if(vis[v]) continue;
        st.push(v);
      }
    }
    compNum++;
  }
  vector<int> freq(compNum);
  for(int i=0;i<n;i++){
    freq[comp[i]]++;
  }

  int ans=0;
  vector<int> done(compNum); //if this connect comp ans computed
  vector<int> hasit(compNum);

  //detect odd cycle
  vector<int> mark(n,-1);
  for(int i=0;i<n;i++){
    if(done[comp[i]]) continue;
    int odd_cycle=0;
    int odd=0, even=1;
    queue<int> q;
    mark[i]=0;
    q.push(i);
    while(!q.empty()){
      int u=q.front();q.pop();
      if(comp[u]!=comp[i]) continue;
      for(int v:adj[u]){
        if(mark[v]==-1){
          mark[v]=mark[u]+1;
          odd+=(mark[v]%2==1);
          even+=(mark[v]%2==0);
          q.push(v);
          continue;
        }
        odd_cycle|=(abs(mark[v]-mark[u])%2==0);
      }
    }
    done[comp[i]]=1;
    if(!odd_cycle){
      ans+=max(odd,even);
      //cout<<odd<<' '<<even<<' '<<freq[i]<<"\n";
    }
    else hasit[comp[i]]=1;
  }
  cout<<ans<<"\n";
  
  /*
  cerr<<"compNum "<<compNum<<"\n";
  cerr<<"comp ";for(int num:comp) cerr<<num<<' ';cerr<<"\n";
  cerr<<"freq ";for(int num:freq) cerr<<num<<' ';cerr<<"\n";
  cerr<<"mark ";for(int num:mark) cerr<<num<<' ';cerr<<"\n";
  cerr<<"hasit ";for(int num:hasit) cerr<<num<<' ';cerr<<"\n";
  */
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

