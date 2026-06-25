#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,k;cin>>n>>k;
  string s;cin>>s;
  vector<int> pf(n+1);
  for(int i=0;i<n;i++) pf[i+1] = pf[i]+(s[i]=='(')-(s[i]==')');
  int l=0, r=n-1, used=0;
  while(l<=r){
    if(used==k) break;
    if(s[l] == ')') s[l]='0', l++;
    else if(s[r]=='(') s[r]='0', r--;
    else{
      int cnt = pf[r+1] - pf[l];
      if(cnt>=0) s[r]='1', r--, used++;
      else if(cnt<0) s[l]='1', l++, used++;
    }
  }
  while(l<=r) s[l] ='0', l++;
  cout<<s<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

