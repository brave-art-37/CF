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
  vector<ll> f(n+1);
  vector<ll> a(n+1);
  for(int i=1;i<=n;i++){
    cin>>f[i];
  }
  for(int i=2;i<=n-1;i++){
    a[i]=(f[i+1]+f[i-1]-2*f[i])/2;
  }
  a[n]=f[1];
  for(int i=2;i<=n-1;i++){
    a[n]-=(i-1)*a[i];
  }
  a[n]/=(n-1);

  a[1]=f[n];
  for(int i=2;i<=n-1;i++){
    a[1]-=(n-i)*a[i];
  }
  a[1]/=(n-1);
  for(int i=1;i<=n;i++){
    cout<<a[i]<<' ';
  }
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

