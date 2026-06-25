#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  int num=n;
  int po2=0;
  while(num>1){
    if(num&1) break;
    else num>>=1, po2++;
  }
  if(num==1) { cout<<-1<<"\n"; return; }

  vector<int> nos(n+1);
  if(n&1){
    int k=(n-1)/2;
    nos[2*k]=1;
    nos[1]=2*k;
    for(int i=2;i<2*k;i+=2){
      nos[i]=i+1;
      nos[i+1]=i;
    }
    nos[2*k+1]=2*k+1;
  }
  else{
    int k=n/2;
    nos[2*k]=1;
    nos[1]=2*k;
    for(int i=2;i<2*k;i+=2){
      nos[i]=i+1;
      nos[i+1]=i;
    }
    swap(nos[1],nos[1<<po2]);
  }
  for(int i=1;i<n+1;i++) cout<<nos[i]<<' ';cout<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int t = 1;
  cin >> t;
  while (t--){solve();}}

