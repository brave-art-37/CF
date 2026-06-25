#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll p,q;cin>>p>>q;
  ll x=2LL*(p+2LL*q)+1LL;
  ll n=0LL,m=0LL;
  for(ll i=3LL;i*i<=x;i+=2LL){
    if(x%i!=0LL) continue;
    ll n1=(i-1LL)/2LL;
    ll m1=((x/i)-1LL)/2LL;
    ll maxi=(n1*m1+(n1>1LL)+(m1>1LL)+(n1==1LL && m1==1LL)); //each L is unique lattice point (wrong)
    if(q<=maxi && n1>0 && m1>0){
      n=n1, m=m1;
    }
    cerr<<"n1="<<n1<<" m1="<<m1<<"\n";
  }
  if(n==0LL) cout<<-1<<"\n";
  else cout<<n<<' '<<m<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

