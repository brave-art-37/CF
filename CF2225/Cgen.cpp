#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n = uid(1,10);
  string a="", b="";
  for(int i=0;i<n;i++){
    int tmp1=uid(0,1), tmp2=uid(0,1);
    if(tmp1==0) a+='R';
    else a+='B';
    if(tmp2==0) b+='R';
    else b+='B';
  }
  cout<<n<<"\n";
  cout<<a<<"\n";
  cout<<b<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

