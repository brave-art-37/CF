#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> a(n), b(n), c(n);
  set<pair<int,int>> data;
  for(int i=0;i<n;i++) cin>>a[i];
  for(int i=0;i<n;i++) cin>>b[i], data.insert({b[i],i});

  bool valid = 1;

  for(int i=0;i<n;i++){
    auto it = data.lower_bound({a[i],0});
    if(it==data.end()){
      valid = 0;
      break;
    }
    c[it->second] = i;
    data.erase(it);
  }
  if(!valid){
    cout<<-1<<"\n";
    return;
  }
  int inv = 0;
  for(int i=1;i<n;i++) for(int j=0;j<i;j++) inv += (c[j]>c[i]);
  cout<<inv<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

