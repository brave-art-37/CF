#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  int n;cin>>n;
  vector<ll> a(n), b(n);
  for(int i=0;i<n;i++) cin>>a[i];
  for(int i=0;i<n;i++) cin>>b[i];
  sort(a.begin(),a.end(),greater<ll>());
  vector<pair<ll,ll>> sword;
  for(int i=0;i<n;i++){
    if(sword.empty() || sword.back().second!=a[i]) sword.push_back({1LL,a[i]});
    else sword.back().first++;
  }

  //cerr<<"sword=";for(auto p:sword) cerr<<p.first<<","<<p.second<<" ";cerr<<"\n";

  ll m=sword.size();
  for(int i=1;i<m;i++){
    sword[i].first+=sword[i-1].first;
  }
  for(int i=1;i<n;i++){
    b[i]+=b[i-1];
  }
  ll maxi=0;
  for(int i=0;i<m;i++){
    auto it=upper_bound(b.begin(),b.end(),sword[i].first);
    ll lvl=(it-b.begin());
    ll x=sword[i].second;
    maxi=max(maxi,lvl*x);
  }
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

