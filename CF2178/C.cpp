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
  vector<ll> nos(n+1);
  vector<ll> pf(n+1);
  vector<ll> ab(n+1);
  for(int i=1;i<n+1;i++) cin>>nos[i];
  for(int i=1;i<n+1;i++){
    pf[i]=pf[i-1]+nos[i];
  }
  for(int i=1;i<n+1;i++){
    if(i==1) ab[i]=ab[i-1]+nos[i];
    else ab[i]=ab[i-1]+abs(nos[i]);
  }
  ll x=ab[n-1];
  for(int i=1;i<n+1;i++){
    x=max(x, ab[i-1]-(pf[n]-pf[i]));
  }
  cout<<x<<"\n";
  /*
  cerr<<"ab=";for(int num:ab) cerr<<num<<' ';cerr<<"\n";
  cerr<<"pf=";for(int num:pf) cerr<<num<<' ';cerr<<"\n";
  */
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
