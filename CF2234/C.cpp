#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> h(n,0);
  for(int i=0;i<n;i++) cin>>h[i];

  for(int j=0;j<n;j++){
    vector<int> w(n,0);
    w[j] = 0;
    int l = h[(n+(j-1)%n)%n], r = h[(j+1)%n];
    cout<<l<<' '<<r<<"\n";
    if(r<=l){
      w[(j+1)%n] = h[j];
      for(int i=1;i<n-1;i++){
        int k = (i+j)%n;
        w[(k+1)%n] = max({w[k],h[k],r});
        for(int num:w) cout<<num<<' ';
        cout<<"\n";
      }
    }
    else{
      w[(n+(j-1)%n)%n] = h[(n+(j-1)%n)%n];
      for(int i=-1;i>-(n-1);i--){
        int k = (n+(i+j)%n)%n;
        int prev = (n+(k-1)%n)%n;
        w[prev] = max({w[k],h[prev],l});
        for(int num:w) cout<<num<<' ';
        cout<<"\n";
      }
    }
    int sum = 0;
    for(int i=0;i<n;i++) sum+=w[i];
    cout<<sum<<' ';
    cout<<"\n\n";
  }

  cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

