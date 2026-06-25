#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
//template <typename T>
//void debug(const T &x){if constexpr(requires{x.begin();x.end();}){cerr<<"[ ";for(const auto &v:x)cerr<<v<<" ";cerr<<"]\n";}else cerr<<x<<"\n";}
#else
#define debug(x)
#endif

void solve(){
  int l1,b1,l2,b2,l3,b3;cin>>l1>>b1>>l2>>b2>>l3>>b3;
  if((l3+l2==l1 && b2==b3 && l1==b1+b2)||(b3+b2==b1 && l2==l3 && b1==l1+l2)||(l1==l2 && l2==l3 && b1+b2+b3==l1)||(b1==b2 && b2==b3 && l1+l2+l3==b1)) cout<<"YES"<<endl;
  else cout<<"NO"<<endl;
}

int main(){ios_base::sync_with_stdio(false);cin.tie(nullptr);

  int t=1;
  cin>>t;

  while(t--){solve();}
  return 0;}


