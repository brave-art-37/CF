#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll x,n;cin>>n>>x;
  ll mod = 998244353;
  ll a = (x+2)/4;
  ll b = max(0LL,(n+3)/4 - (x+6)/4 + 1);
  ll c = x/4+1;
  ll d = max(0LL,(n+1)/4-x/4);
  ll c1 = ((a%mod)*(b%mod))%mod;
  ll c2 = ((c%mod)*(d%mod))%mod;
  cout<<((c1+c2)%mod)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

