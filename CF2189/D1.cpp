#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,c;cin>>n>>c;
  string s;cin>>s;
  if(s[0]=='0' || s[n-1]=='0'){
    cout<<-1<<"\n";
    return;
  }
  ll prod=1;
  ll MOD=1e9+7;
  for(int i=1;i<n;i++){
    if(s[i]=='1') prod=(prod*2)%MOD, c/=gcd(c,2);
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

