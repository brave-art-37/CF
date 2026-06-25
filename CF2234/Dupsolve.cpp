#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll = long long;

void solve(){
  ll n,k;cin>>n>>k;
  string l,r;cin>>l>>r;
  ll a=0, b=0, ab=0;
  if(k%2==1) a=b=ab=k;
  else ab=3*k/2-2, a=b=3*k/2-1;
  ll A=0, B=0, AB=0;
  for(int i=0;i<n;i++){
    A += (l[i]=='1');
    B += (r[i]=='1');
    AB += (l[i]!=r[i]);
  }
  cout<<1LL*a*A*(n-A)+1LL*b*B*(n-B)+1LL*ab*AB*(n-AB)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}
