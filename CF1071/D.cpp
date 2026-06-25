#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  cout<<((1<<n)-1)<<" ";
  cout<<((1<<(n-1))-1)<<" ";
  if(n>1) {
    for(int k=1;k<n-1;k++){
      for(int i=0;i<(1<<k);i++){
        cout<< ((i<<(n-k))|((1<<(n-k-1))-1)) <<' ';
      }
    }
    for(int i=0;i<(1<<n);i+=2) cout<<i<<' ';
  }
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

