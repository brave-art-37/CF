#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  string s;cin>>s;
  int n=s.size();
  int cnt=0;
  for(int i=0;i<n;i++){
    if(i==0 && s[i]=='u') cnt++, s[0]='s';
    else if(i==n-1 && s[i]=='u') cnt++, s[n-1]='s';
    else if(i<n-1 && s[i]=='u') cnt+=(s[i+1]!='s'), s[i+1]='s';
  }
  cout<<cnt<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

