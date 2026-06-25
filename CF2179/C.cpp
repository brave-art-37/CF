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
  vector<ll> a(2*n+1);
  vector<ll> b(n+1);
  vector<ll> c(2*n+1);
  for(int i=1;i<n+1;i++){
    cin>>a[i];
    a[i+n]=a[i];
  }
  for(int i=1;i<n+1;i++){
    cin>>b[i];
  }
  for(int i=1;i<n+1;i++){
    cin>>c[i];
    c[i+n]=c[i];
  }
  ll count1=0, count2=0;

  for(int i=1;i<n+1;i++){
    ll isit=1;
    for(int j=1;j<n+1;j++){
      isit&=(a[i-1+j]<b[j]);
    }
    count1+=isit;
  }
  for(int i=1;i<n+1;i++){
    ll isit=1;
    for(int j=1;j<n+1;j++){
      isit&=(c[i-1+j]>b[j]);
    }
    count2+=isit;
  }
  cout<<(count1*count2*n)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

