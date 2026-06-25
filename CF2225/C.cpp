#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<string> arr(2);
  for(int i=0;i<2;i++){
    string s;cin>>s;
    arr[i]=s;
  }
  int cnt=0;
  for(int i=0;i<2;i++){
    for(int j=0;j<n;j++){
      if(arr[i][j]=='B') continue;
      int good=0;
      if(i+1<2) good|=(arr[i+1][j]=='R');
      if(i-1>-1) good|=(arr[i-1][j]=='R');
      if(j+1<n) good|=(arr[i][j+1]=='R');
      if(j-1>-1) good|=(arr[i][j-1]=='R');
      cnt+=(good==0);
    }
  }
  cout<<cnt<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

