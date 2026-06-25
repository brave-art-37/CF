#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  set<int> nos;
  vector<int> idx(n+1,-1);
  vector<int> ans(n+1,INT_MAX);
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    nos.insert(tmp);
  }
  int i=0;
  for(int tmp:nos){
    ans[tmp]=1;
    idx[tmp]=max(idx[tmp],i);
    i++;
  }

  for(int i=1;i<n;i++){
    if(ans[i]==INT_MAX) continue;
    for(int j=1;i*j<=n;j++){
      if(idx[j]==-1) continue;
      ans[i*j]=min(ans[i*j],ans[i]+1);
    }
  }
  for(int i=1;i<n+1;i++) cout<<((ans[i]==INT_MAX)?-1:ans[i])<<" ";cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

