#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

ll recurr(vector<ll> &nos, ll n, ll r, ll x){ //r elts have decided

  //prune
  
  //base case
  if(r==n-1) return x;

  //cache

  //transition
  ll ans=recurr(nos,n,r+1,x+nos[r+1]);
  swap(nos[r+1],nos[r+2]);
  ans=max(ans, recurr(nos,n,r+1,x-nos[r+1]));
  swap(nos[r+1],nos[r+2]);

  return ans;
}

void solve(){
  int n;cin>>n;
  vector<ll> nos(n+1);
  for(int i=1;i<n+1;i++) cin>>nos[i];
  cout<< recurr(nos,n,0,0) <<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

