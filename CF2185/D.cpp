#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,m,h;cin>>n>>m>>h;
  vector<ll> nos(n);
  for(int i=0;i<n;i++) cin>>nos[i];

  vector<ll> excess(n);
  vector<ll> last_update(n,-1);
  ll global_update=-1;

  for(int i=0;i<m;i++){
    ll b,c;cin>>b>>c;b--;

    if(global_update>=last_update[b]) excess[b]=c;
    else excess[b]+=c;
    last_update[b]=i;
    if(excess[b]>h-nos[b]) global_update=i;

    cerr<<"last_update: ";for(int num:last_update) cerr<<num<<' ';cerr<<"\n";
    cerr<<"global_update: "<<global_update<<"\n";
    cerr<<"excess: ";for(int num:excess) cerr<<num<<' ';cerr<<"\n";
  }

  for(int i=0;i<n;i++) cout<<(nos[i]+excess[i]*(last_update[i]>global_update))<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ //ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

