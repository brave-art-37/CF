#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  if(n==2){
    cout<<"1 2 1 1 2 2 1 2\n";
    return;
  }
  else if(n==3){
    cout<<"1 1 2 1 2 3 1 3 2 2 3 3\n";
    return;
  }
  for(int i=1;i<=n;i++) cout<<i<<' ';
  for(int i=1;i<=n;i++) cout<<i<<' ';
  for(int i=2;i<=n;i++) cout<<i<<' ';cout<<1<<' ';
  cout<<n<<' ';for(int i=1;i<=n-1;i++) cout<<i<<' ';
  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

