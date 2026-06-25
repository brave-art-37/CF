#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n,m,k;cin>>n>>m>>k;
  int a_max=max(k-1,n-k), b_max=min(k-1,n-k);
  int maxi=1;

  /*
  for(int a=0;a<=a_max;a++){
    for(int b=0;b<=b_max;b++){
      if((a*(a+1))/2+(b*(b+1))/2>m) break;
      if(a+b+1>=maxi) cerr<<a<<' '<<b<<"\n";
      maxi=max(maxi,a+b+1);
    }
  }
  cout<<maxi<<"\n"; */

  /*
  for(int a=0;a<=a_max;a++){
    if((a*(a+1)/2)>m) break;
    int b=min({m-(a*(a+1)/2), b_max, (a*(a-1)/2)+1});
    maxi=max(maxi,a+b+1);
  }
  for(int b=0;b<=b_max;b++){
    if((b*(b+1)/2)>m) break;
    int a=min({m-(b*(b+1)/2), a_max, (b*(b-1)/2)+1});
    maxi=max(maxi,a+b+1);
  }
  cout<<maxi<<"\n"; */


  for(int a=1;a<=a_max;a++){
    for(int b=0;b<=min(b_max,a);b++){
      if(2*a+b-1>m) break;
      maxi=max(maxi, a+b+1);
    }
  }
  cout<<maxi<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

