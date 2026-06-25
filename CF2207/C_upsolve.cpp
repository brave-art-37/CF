#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,h;cin>>n>>h;
  vector<int> ht(n);
  for(int i=0;i<n;i++) cin>>ht[i];

  vector<vector<int>> leftpf(n,vector<int>(n));
  for(int i=0;i<n;i++){
    int maxi=ht[i];
    leftpf[i][i]=ht[i];
    for(int j=i-1;j>-1;j--){
      maxi=max(maxi,ht[j]);
      leftpf[i][j]=leftpf[i][j+1]+(h-maxi);
    }
  }
  for(int i=0;i<n;i++){
    int maxi=ht[i];
    rightpf[i][i]=ht[i];
    for(int j=i+1;j<n;j++){
      maxi=max(maxi,ht[j]);
      rightpf[i][j]=rightpf[i][j-1]+(h-maxi);
    }
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

