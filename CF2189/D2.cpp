#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll MOD=1e9+7;
  ll n,c;cin>>n>>c;
  string s;cin>>s;
  ll prod=1;
  set<ll> idx;
  if(s[0]=='0' || s[n-1]=='0'){
    cout<<-1<<"\n";
    return;
  }

  if(s[1]=='1') prod=(prod*2)%MOD, c/=gcd(c,2);

  for(int i=2;i<n-1;i++){
    if(s[i]=='?') idx.insert(-1*i);
    else if(s[i]=='1') prod=(prod*2)%MOD, c/=gcd(c,2);
    else prod=(prod*i)%MOD, c/=gcd(c,i);
  }

  if(s[n-1]!='0') prod=(prod*2)%MOD, c/=gcd(c,2);

  ll po2=0;
  ll isit=0;
  ll num=c;
  while(num>1 && (n+1)&1) num>>=1, po2++;
  isit=(num<=1);

  for(ll i:idx){
    i=(-1)*i;
    if(isit && po2>1) prod=(prod*2)%MOD, c/=gcd(c,2), po2--;
    else prod=(prod*i)%MOD, c/=gcd(c,i);
  }
  
  if(c==1) cout<<-1<<"\n";
  else cout<<prod<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

