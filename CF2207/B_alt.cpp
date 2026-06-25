#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,l,m;cin>>n>>l>>m;
  vector<int> nos(n);
  for(int i=0;i<n;i++) cin>>nos[i];
  priority_queue<pair<int,int>> pq;
  pq.push({x,m});
  int up=0;
  int last=0;
  for(int i=0;i<n;i++){
    int diff=nos[i]-last;
    int extra;
    if(n-i<=m){

    }
    else{
      up+=diff/m;
      extra=diff;
    }
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

