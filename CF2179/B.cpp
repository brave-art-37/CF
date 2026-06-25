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
  int a,b;cin>>a>>b;
  int M=max(a,b), m=min(a,b);
  int ans1=last_true(0,15,[&](int k){
      return (((3*M+2)>=(1<<(2*k+1))) && ((3*m+1)>=(1<<(2*k))));
      });
  int ans2=last_true(0,15,[&](int k){
      return (((6*m+4)>=(1<<(2*k))) && ((3*M+1)>=(1<<(2*k))));
      });
  cout<<max(2*ans1, 2*ans2-1)<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

