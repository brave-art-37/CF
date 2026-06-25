#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> idx(n);
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    idx[tmp-1]=i;
  }
  vector<int> nos(1);
  cin>>nos[0];nos[0]--;
  for(int i=1;i<n;i++){
    int tmp;cin>>tmp;tmp--;
    if(tmp==nos.back()) continue;
    else nos.push_back(tmp);
  }
  int m=nos.size();
  int isit=1;
  for(int i=1;i<m;i++){
    isit&=(idx[nos[i-1]]<=idx[nos[i]]);
  }
  if(isit) cout<<"YES\n";
  else cout<<"NO\n";
  //cout<<"idx: ";for(int num:idx) cout<<num<<' ';cout<<"\n";
  //cout<<"nos: ";for(int num:nos) cout<<num<<' ';cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

