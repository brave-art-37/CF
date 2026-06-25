#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
//template <typename T>
//void debug(const T &x){if constexpr(requires{x.begin();x.end();}){cerr<<"[ ";for(const auto &v:x)cerr<<v<<" ";cerr<<"]\n";}else cerr<<x<<"\n";}
#else
#define debug(x)
#endif

void solve(){
  long long m,n;cin>>n>>m;
  if(m<n || 2LL*m>n*(n+1)){cout<<-1<<endl;return;}
  vector<long long> ans;
  vector<long long> used(n+1,0);
  long long i=n;
  long long sum=n;
  while(m-sum>=(i-1) && i>-1){
    sum+=(i-1);
    //cout<<"sum "<<sum<<" i "<<i<<endl;
    used[i]=1;
    ans.push_back(i);
    i--;
  }
  ans.push_back(m-sum+1);used[m-sum+1]=1;
  for(int i=1;i<n+1;i++){
    if(used[i]==0) ans.push_back(i);
  }
  cout<<ans[0]<<endl;;
  for(int i=0;i<n-1;i++){
    cout<<ans[i]<<' '<<ans[i+1]<<endl;
  }
}

int main(){//ios_base::sync_with_stdio(false);cin.tie(nullptr);

  int t=1;
  cin>>t;

  while(t--){solve();}
  return 0;}


