#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,k;cin>>n>>k;
  int maxi=0;
  vector<int> ans(k);
  for(int i=1;i<n+1;i++){
    for(int j=1;j<n+1;j++){
      for(int k=1;k<n+1;k++){
        if((n^i^j^k)>n) continue;
        if(i+j+k+(n^i^j^k)>maxi) ans[0]=i, ans[1]=j, ans[2]=k, ans[3]=(n^i^j^k), maxi=i+j+k+(n^i^j^k);
      }
    }
  }
  sort(ans.begin(),ans.end());
  for(int a:ans) cout<<a<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  //cin >> t;
  while (t--){solve();}}
