#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;
const ll N=300001;
//const ll N=8;
const ll mod=1e9+7;
ll par[N+1];
ll l[N+1];
ll r[N+1];
ll subtree[N+1];

ll calc(ll n){
  //base case
  if(l[n]==0 && r[n]==0) return subtree[n]=1;

  //cache
  if(subtree[n]!=0) return subtree[n];

  //transition
  subtree[n]=(((calc(l[n])+calc(r[n]))%mod)+3)%mod;
  return subtree[n];
}


void solve(){
  /*
  memset(par,0,sizeof(par));
  memset(l,0,sizeof(l));
  memset(r,0,sizeof(r));
  */
  memset(subtree,0,sizeof(subtree));
  ll n;cin>>n;
  for(int i=1;i<=n;i++){
    cin>>l[i]>>r[i];
    par[l[i]]=i;
    par[r[i]]=i;
  }
  calc(1);

  queue<ll> q;
  q.push(1);
  while(!q.empty()){
    ll tmp=q.front();q.pop();
    subtree[l[tmp]]+=subtree[tmp];
    subtree[r[tmp]]+=subtree[tmp];
    if(l[tmp]!=0) q.push(l[tmp]);
    if(r[tmp]!=0) q.push(r[tmp]);
  }

  for(int i=1;i<=n;i++){
    cout<<subtree[i]<<' ';
  }
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

