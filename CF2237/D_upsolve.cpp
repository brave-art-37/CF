#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_ll_distribution<ll>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll n;cin>>n;
  string s;cin>>s;s='.'+s;
  vector<vector<ll>> pf(3,vector<ll>(n+1)); pf[0][0]=1;
  vector<ll> alt(n+1);
  ll curr=0, cnt=0;
  for(ll i=1;i<=n;i++){
    curr += (s[i]=='1')-(s[i]=='0');
    ll mod = (3+curr%3)%3;
    if(i==1) alt[i] = 1;
    else alt[i] = (s[i]!=s[i-1])*alt[i-1] + 1;
    cnt += pf[0][i-1]+pf[1][i-1]+pf[2][i-1]-pf[mod][i-1];
    cnt -= (alt[i]-1)/2;
    pf[0][i] = pf[0][i-1]+(mod==0);
    pf[1][i] = pf[1][i-1]+(mod==1);
    pf[2][i] = pf[2][i-1]+(mod==2);
  }
  cout<<cnt<<"\n";
  /*
  cout<<"0  : ";for(ll num:pf[0]) cout<<num<<' ';cout<<"\n";
  cout<<"1  : ";for(ll num:pf[1]) cout<<num<<' ';cout<<"\n";
  cout<<"2  : ";for(ll num:pf[2]) cout<<num<<' ';cout<<"\n";
  cout<<"alt: ";for(ll num:alt) cout<<num<<' ';cout<<"\n";
  */
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  ll _ = 1;
  cin >> _;
  while (_--){solve();}}

