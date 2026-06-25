#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  ll n,x;cin>>n>>x;
  vector<ll> a(n), b(n), c(n);
  int mxid=0;
  ll init=0;
  for(int i=0;i<n;i++){
    cin>>a[i]>>b[i]>>c[i];
    init+=(a[i]*(b[i]-1));
    ll q1=(a[mxid]*b[mxid]-c[mxid]);
    ll q2=(a[i]*b[i]-c[i]);
    ll r1=(a[mxid]*(b[mxid]-1));
    ll r2=(a[i]*(b[i]-1));
    if(q2>q1 || (q1==q2 && r2>=r1)) mxid=i;
  }
  if(x>init && (a[mxid]*b[mxid]-c[mxid])<=0){
    cout<<-1<<"\n";
    return;
  }
  else if(x<=init){
    cout<<0<<"\n";
    return;
  }
  x-=init;

  //cerr<<"mxid="<<a[mxid]<<' '<<b[mxid]<<' '<<c[mxid]<<"\n";

  ll q=(a[mxid]*b[mxid]-c[mxid]);
  ll r=(a[mxid]*(b[mxid]-1));
  ll k=(x+q-1)/q;
  //cerr<<"q="<<q<<' '<<"r="<<r<<"\n";
  cout<<k<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
