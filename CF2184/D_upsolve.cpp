#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

vector<vector<int>> C(31,vector<int>(31,0));

void solve(){
  int n,k;cin>>n>>k;
  int d=0;
  while((n>>d)>=1) d++;
  d--;
  int count=((d+1)>k);
  for(int m=1;m<d+1;m++){
    for(int c=max(0,k-m+1);c<m;c++){
      count+=C[m-1][c];
      //cerr<<"m="<<m<<" c="<<c<<" C="<<C[m-1][c]<<"\n";
    }
  }
  cout<<count<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");


  for(int n=1;n<31;n++){
    for(int r=0;r<n+1;r++){
      if(r==0 || r==n) C[n][r]=1;
      else C[n][r]=C[n-1][r-1]+C[n-1][r];
    }
  }

  /*for(int i=1;i<10;i++){
    for(int j=0;j<i+1;j++){
      cout<<C[i][j]<<' ';
    }
    cout<<"\n";
  }*/

  int t = 1;
  cin >> t;
  while (t--){solve();}}
