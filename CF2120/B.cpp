#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
//template <typename T>
//void debug(const T &x){if constexpr(requires{x.begin();x.end();}){cerr<<"[ ";for(const auto &v:x)cerr<<v<<" ";cerr<<"]\n";}else cerr<<x<<"\n";}
#else
#define debug(x)
#endif

void solve(){
  int n,s;cin>>n>>s;
  int count=0;
  while(n--){
    int dx,dy,x,y;cin>>dx>>dy>>x>>y;
    if(dx==dy && x==y) count++;
    else if(dx+dy==0 && x+y==s) count++;
  }
  cout<<count<<endl;
}

int main(){ios_base::sync_with_stdio(false);cin.tie(nullptr);

  int t=1;
  cin>>t;

  while(t--){solve();}
  return 0;}


