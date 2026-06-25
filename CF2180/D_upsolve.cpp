#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> nos(n);
  for(int &x:nos) cin>>x;
  
  vector<int> diff(n);
  for(int i=1;i<n;i++) diff[i]=nos[i]-nos[i-1];

  cerr<<"diff=";for(int i=1;i<n;i++) cerr<<diff[i]<<' ';cerr<<"\n";

  int cnt=0, lo=0, hi=diff[1], st=1;

  for(int k=2;k<n;k++){
    if((k-st+1)&1) hi+=min(diff[k]-diff[k-1], 0);
    else lo+=max(0,-diff[k]+diff[k-1]);

    cerr<<"lo="<<lo<<' '<<"hi="<<hi<<"\n";

    if(lo>hi || hi==0) cnt+=(k-st-1), st=k, lo=0, hi=diff[k];
  }
  cnt+=(n-st-1);
  cout<<cnt<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

