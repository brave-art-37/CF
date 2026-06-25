#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

const ll MAXN=2e5;
vector<ll> nos(MAXN);
ll n,k;

ll f(ll t){
  ll cost=0;
  for(int i=0;i<n;i++){
    cost+=min( abs(nos[i]-t), k-abs(nos[i]-t));
  }
  return cost;
}

ll first_true(ll lo, ll hi){
  ll ans=hi;
  while(lo<=hi){
    ll mid=lo+(hi-lo)/2;
    if(f(mid)<f(mid+1)) ans=mid, hi=mid-1;
    else lo=mid+1;
  }
  return ans;
}

void solve(){
  cin>>n>>k;
  for(int i=0;i<n;i++) cin>>nos[i];
  ll t=first_true(1,k);
  cout<<f(t)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}
