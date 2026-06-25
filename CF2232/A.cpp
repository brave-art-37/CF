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
  for(int i=0;i<n;i++) cin>>nos[i];
  sort(nos.begin(),nos.end());
  if(n%2==1){
    int below=0, above=0;
    int med=nos[n/2];
    auto it1=lower_bound(nos.begin(),nos.end(),med);
    auto it2=upper_bound(nos.begin(),nos.end(),med);
    below = (it1-nos.begin());
    above = (nos.end()-it2);
    cout<<max(below,above)<<"\n";
    return;
  }
  else{
    int below1=0, above1=0, below2=0, above2=0;
    int med1=nos[n/2], med2=nos[(n+1)/2];
    auto it1=lower_bound(nos.begin(),nos.end(),med1);
    auto it2=upper_bound(nos.begin(),nos.end(),med1);
    auto it3=lower_bound(nos.begin(),nos.end(),med2);
    auto it4=upper_bound(nos.begin(),nos.end(),med2);
    below1 = (it1-nos.begin());
    above1 = (nos.end()-it2);
    below2 = (it3-nos.begin());
    above2 = (nos.end()-it4);
    cout<<min(max(below1,above1),max(below2,above2))<<"\n";
    return;
  }
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

