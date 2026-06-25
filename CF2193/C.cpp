#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,q;cin>>n>>q;
  vector<ll> a(n), b(n);
  for(int i=0;i<n;i++) cin>>a[i];
  for(int i=0;i<n;i++) cin>>b[i];
  for(int i=n-1;i>-1;i--){
    a[i]=max(a[i],b[i]);
    if(i<n-1) a[i]=max(a[i],a[i+1]);
  }
  vector<ll> pf(n+1);
  for(int i=1;i<n+1;i++){
    pf[i]=pf[i-1]+a[i-1];
  }
  while(q--){
    ll l,r;cin>>l>>r;
    cout<<pf[r]-pf[l-1]<<" ";
  }
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

