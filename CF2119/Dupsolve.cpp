#include<bits/stdc++.h>
using namespace std;

int main(){
  int t;cin>>t;
  while(t--){
    int n,m;cin>>n>>m;
    vector<vector<int>> dp(n+1,vector<int>(n+1,0));
    // dp[i][j], i - #elts in sequence, j - #zeroes in sequence
    for(int i=1;i<=n;i++){
      if(i==1){ dp[1][0]=1;dp[1][1]=1;continue;}
      for(int j=0,j<=i;j++){
        dp[i][j]+=(j)*dp[i-1][j-1]+(j+1)*dp[i-1][j];
      }
    }
  }
}
