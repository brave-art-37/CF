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
  vector<ll> nos(n);
  ll mini=LLONG_MAX;
  ll diff=0;
  cin>>nos[0];
  for(int i=1;i<n;i++){
    cin>>nos[i];
    ll tmp=(nos[i]-nos[i-1]);
    if(tmp<0) tmp=-tmp;
    diff+=tmp;
    if(mini==LLONG_MAX && tmp!=0) mini=2*tmp;
    else if(tmp!=0) mini=gcd(mini,2*tmp);
  }
  
  if(mini==LLONG_MAX) {
    cout<<nos[n-1]<<"\n";
    return;
  }

  ll st=nos[n-1]-diff;
  ll k=0;
  ll ans=0;
  if(st<=0) k=(mini-st)/mini, ans=nos[n-1]+k*mini;
  else k=(st-1)/mini, ans=nos[n-1]-k*mini;
  cout<<ans<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}
