#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n=30;
  for(int i=1;i<=n;i++){
    string s="";
    s+=to_string(i);
    int tmp1=i;
    int sum=0;
    while(tmp1>9){
      int tmp2=tmp1;
      while(tmp2>0) sum+=tmp2%10, tmp2/=10;
      s+=to_string(sum);
      tmp1=sum;
      sum=0;
    }
    vector<int> freq(10);
    for(int c:s){
      freq[c-'0']++;
    }
    cout<<i<<": ";
    for(int num:freq) cout<<num<<' ';
    cout<<"\n";
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  //cin >> _;
  while (_--){solve();}}

