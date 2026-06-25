#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,q;cin>>n>>q;
  int N=(1<<n);
  vector<int> nos(N);
  for(int i=0;i<N;i++) cin>>nos[i];
  vector<int> pfor(N+1);
  for(int i=1;i<N+1;i++){
    pfor[i]=pfor[i-1]^nos[i-1];
  }
  while(q--){
    int b,c;cin>>b>>c;b--;
    string s="";
    for(int i=0;i<n;i++){
      if((b>>i)&1) s+='R';
      else s+='L';
    }
    int curr=c;
    int post=0;
    int l=b,r=b;
    for(int i=0;i<n;i++){
      int comp=0;
      if(s[i]=='R') l-=(1<<i), comp=pfor[(r+l)/2+1]^pfor[l];
      else r+=(1<<i), comp=pfor[r+1]^pfor[(r+l+1)/2];

      if((s[i]=='R' && comp>=curr) || (s[i]=='L' && comp>curr)) post+=(1<<i);
      curr^=comp;
    }
    cout<<post<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

