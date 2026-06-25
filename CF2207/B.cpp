#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,m,l;cin>>n>>m>>l;
  vector<int> nos(n);
  for(int i=0;i<n;i++) cin>>nos[i];

  if(m==1){
    cout<<(l-nos[n-1])<<"\n";
    return;
  }

  int x=0, last=0;
  int sum=0, maxi=n;
  for(int i=0;i<n;i++){
    int delta=0, k=0, diff=nos[i]-last;
    if(n-i<=m) k=(diff-sum)/(n-i), delta=diff-(n-i)*k+sum;
    else k=(diff-sum)/m, delta=diff-m*k+sum;
    maxi=min(maxi,delta);
    x+=k;
    if(maxi==0) maxi=min(m,n-i), x--;
    sum+=diff-x;
    last=nos[i];
  }
  x+=(l-last);
  cout<<x<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

