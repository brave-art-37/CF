#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  string s;cin>>s;
  string tmp=s;
  for(int i=2;i<n;i++){
    if(tmp[i-2]=='1' && tmp[i]=='1') tmp[i-1]='1';
  }
  int maxi=0;
  for(int i=0;i<n;i++) maxi+=(tmp[i]=='1');

  int mini=0;
  int curr=0;
  for(int i=0;i<n;i++){
    if(tmp[i]=='1') curr++;
    else if(tmp[i]=='0'){
      mini+=(curr/2+1)*(curr!=0);
      curr=0;
    }
  }
  mini+=(curr/2+1)*(curr!=0);
  cout<<mini<<' '<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

