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
  string s;cin>>s;
  vector<int> freq(10);
  for(int i=0;i<n;i++){
    freq[s[i]-'0']++;
  }
  int ans=0;
  for(int b=0;b<=freq[1];b++){
    int k=last_true(0,min(freq[0]+b,freq[0]+freq[1]-b),[&](int k){
        int valid=(2*k <= (freq[0]+freq[1]+freq[2]+freq[3]+freq[4]+freq[5]-b) );
        valid&=(4*k<=n);
        return valid; 
        });
    ans=max(ans,k);
  }
  cout<<ans<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

