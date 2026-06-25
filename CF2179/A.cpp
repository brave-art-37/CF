#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  string s;cin>>s;
  int good_hash=2*11*11*11+0*11*11+2*11+6;
  int bad_hash=2*11*11*11+0*11*11+2*11+5;
  int val=0;
  for(int i=0;i<4;i++){
    val*=11;
    val+=(s[i]-'0');
  }
  int is_good=0;
  int is_bad=0;
  if(val==good_hash){  is_good=1; }
  if(val==bad_hash) is_bad=1;
  for(int i=4;i<n;i++){
    val=(11*val+(s[i]-'0'))%(11*11*11*11);
    if(val==good_hash){  is_good=1; break; }
    if(val==bad_hash) is_bad=1;
  }
  if(is_good || !is_bad) cout<<0<<"\n";
  else if(is_bad) cout<<1<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

