#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n;cin>>n;
  ll dups=0, extra=0, ones=0, total=0;
  for(int i=0;i<n;i++){
    ll num;cin>>num;
    dups+=(num>1);
    total+=num*(num>1);
    extra+=(num>1)*((num/2)-1);
    ones+=(num==1);
  }
  if(dups==0 || total+ones<3) cout<<0<<"\n";
  else cout<<total+min(extra+(dups==1),ones)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

