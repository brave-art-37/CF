#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif
using ll=long long;

void solve(){
  string s;cin>>s;
  if(s.size()==1){
    cout<<((s=="4")?1:0)<<"\n";
    return;
  }
  int n=s.size();
  vector<int> f(n),b(n);
  int cnt=0;
  for(int i=0;i<n;i++){
    cnt+=(s[i]=='4');
    if(i>0) f[i] += f[i-1];
    f[i] += (s[i]=='1' || s[i]=='3');
    if(i>0) b[n-1-i] += b[n-i];
    b[n-1-i] += (s[n-1-i]=='2');
  }
  int mini=INT_MAX;
  for(int i=0;i<n-1;i++){
    mini=min(mini,f[i]+b[i+1]);
  }
  mini=min({mini,b[0],f[n-1]});
  cout<<cnt+mini<<"\n";

  /*
  cout<<"f:";for(int num:f) cout<<num<<' ';cout<<"\n";
  cout<<"b:";for(int num:b) cout<<num<<' ';cout<<"\n";
  */
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}
