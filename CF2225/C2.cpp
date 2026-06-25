#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
#ifdef ONLINE_JUDGE
#define cerr if(false) cerr
#endif

void solve(){
  int n;cin>>n;
  vector<string> arr(2);
  cin>>arr[0]>>arr[1];

  int cnt1=0;
  vector<int> dp1(n);
  if(arr[0][0]==arr[1][0]) dp1[0]=0;
  else dp1[0]=3;
  for(int i=1;i<n;i++){
    if(dp1[i-1]==0){
      if(arr[0][i]==arr[1][i]) dp1[i]=0;
      else dp1[i]=3;
    }
    else if(dp1[i-1]==1){
      if(arr[0][i]!=arr[0][i-1]) cnt1++;
      dp1[i]=2;
    }
    else if(dp1[i-1]==2){
      if(arr[1][i]!=arr[1][i-1]) cnt1++;
      dp1[i]=1;
    }
    else if(dp1[i-1]==3){
      cnt1+=(arr[0][i-1]!=arr[0][i]);
      cnt1+=(arr[1][i-1]!=arr[1][i]);
      dp1[i]=0;
    }
  }
  if(dp1[n-1]!=0) cnt1++;

  int cnt2=0;
  vector<int> dp2(n);
  if(arr[0][n-1]==arr[1][n-1]) dp2[n-1]=0;
  else dp2[n-1]=3;
  for(int i=n-2;i>-1;i--){
    if(dp2[i+1]==0){
      if(arr[0][i]==arr[1][i]) dp2[i]=0;
      else dp2[i]=3;
    }
    else if(dp2[i+1]==1){
      if(arr[0][i]!=arr[0][i+1]) cnt2++;
      dp2[i]=2;
    }
    else if(dp2[i+1]==2){
      if(arr[1][i]!=arr[1][i+1]) cnt2++;
      dp2[i]=1;
    }
    else if(dp2[i+1]==3){
      cnt2+=(arr[0][i+1]!=arr[0][i]);
      cnt2+=(arr[1][i+1]!=arr[1][i]);
      dp2[i]=0;
    }
  }
  if(dp2[0]!=0) cnt2++;

  cout<<min(cnt1,cnt2)<<"\n";
  //for(int i=0;i<n;i++) cerr<<dp[i]<<' ';cerr<<"\n";
}

void setIO(string s){freopen((s+".in").c_str(), "r", stdin);freopen((s+".out").c_str(), "w", stdout);}
int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);
  //setIO("filename");
  int _ = 1;
  cin >> _;
  while (_--){solve();}}

