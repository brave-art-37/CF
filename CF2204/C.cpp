#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll a,b,c,m;cin>>a>>b>>c>>m;
  ll g=lcm(lcm(a,b),c);
  ll ans1=6*(m/a)-3*(m/lcm(a,b))-3*(m/lcm(a,c))+2*(m/g);
  ll ans2=6*(m/b)-3*(m/lcm(b,a))-3*(m/lcm(b,c))+2*(m/g);
  ll ans3=6*(m/c)-3*(m/lcm(c,a))-3*(m/lcm(c,b))+2*(m/g);
  cout<<ans1<<' '<<ans2<<' '<<ans3<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

