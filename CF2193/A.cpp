#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,s,x;cin>>n>>s>>x;
  int sum=0;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    sum+=tmp;
  }
  int isit=(s>=sum && (s-sum)%x==0);
  if(isit) cout<<"YES\n";
  else cout<<"NO\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

