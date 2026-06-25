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
  vector<int> blocks;
  int cnt=0;
  for(char c:s) cnt+=(c=='1');
  int curr=0;
  for(int i=0;i<n;i++){
    if(i<n-1 && s[i]=='0' && s[i+1]=='1') blocks.push_back(curr), curr=0, i+=2;
    else if(s[i]=='1') i+=1;
    else if(s[i]=='0') curr++;
  }
  blocks.push_back(curr);
  for(int num:blocks){
    cnt+=(num+2)/3;
  }
  //for(int num:blocks) cout<<num<<' ';cout<<"\n";
  cout<<cnt<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}
