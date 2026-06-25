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
  for(int i=0;i<n;i++) cin>>nos[i];
  sort(nos.begin(),nos.end());
  reverse(nos.begin(),nos.end());
  if(n==2){
    cout<<nos[0]<<' '<<nos[1]<<"\n";
    return;
  }
  bool isit = 1;
  for(int i=0;i<n-2;i++){
    isit &= (nos[i]%nos[i+1] == nos[i+2]);
  }
  if(isit) cout<<nos[0]<<' '<<nos[1]<<"\n";
  else cout<<"-1\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

