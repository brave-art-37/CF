#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

int last_true(int lo, int hi, function<bool(int)> f){
  int ans=lo;
  while(lo<=hi){
    int mid=lo+(hi-lo)/2;
    if(f(mid)) ans=mid, lo=mid+1;
    else hi=mid-1;
  }
  return ans;
}

void solve(){
  int n;cin>>n;
  vector<int> nos(n);
  vector<int> nos1(n);
  for(int i=0;i<n;i++){
    cin>>nos[i];
    nos1[i]=nos[i];
  }
  sort(nos.begin(),nos.end());
  int is_sort=1;
  for(int i=0;i<n;i++) is_sort&=(nos[i]==nos1[i]);
  if(is_sort) { cout<<-1<<"\n"; return; }

  int k=nos.back()-nos[0];
  for(int i=0;i<n;i++){
    if(nos[i]==nos1[i]) continue;
    int tmp=max((nos.back()-nos[i]), (nos[i]-nos[0]));
    k=min(k,tmp);
  }
  cout<<k<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

