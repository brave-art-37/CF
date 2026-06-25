#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<int> nos(n);
  vector<int> freq(101);
  for(int i=0;i<n;i++){
    cin>>nos[i];
    freq[nos[i]]++;
  }
  int dup=0;
  for(int i=1;i<=100;i++){
    dup+=(freq[i]>1);
  }
  if(dup>0) cout<<-1<<"\n";
  else{
    sort(nos.begin(),nos.end(),greater<int>());
    for(int num:nos) cout<<num<<' ';
    cout<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

