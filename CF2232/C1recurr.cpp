#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int n,x,s;
string dat;

int recurr(int left, int idx, int j){
  if(j==dat.size()) return 0;
  char c = dat[j];
  int val = INT_MAX;
  if(c=='I'){
    if(idx<x) val = min(val, recurr(left+s-1,idx+1,j+1));
  }
  else if(c=='E'){
    if(left>0) val = min(val, recurr(left-1,idx,j+1));
  }
  else{
    if(idx<x) val = min(val, recurr(left+s-1,idx+1,j+1));
    if(left>0) val = min(val, recurr(left-1,idx,j+1));
  }
  val = min(val, 1+recurr(left,idx,j+1));
  return val;
}

void solve(){
  cin>>n>>x>>s;
  cin>>dat;
  cout<<dat.size()-recurr(0,0,0)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

