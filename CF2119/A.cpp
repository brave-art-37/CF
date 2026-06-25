#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
//template <typename T>
//void debug(const T &x){if constexpr(requires{x.begin();x.end();}){cerr<<"[ ";for(const auto &v:x)cerr<<v<<" ";cerr<<"]\n";}else cerr<<x<<"\n";}
#else
#define debug(x)
#endif

void solve(){
  int a,b,x,y;cin>>a>>b>>x>>y;
  if(b<a && (a^1)==b){cout<<y<<endl;}
  else if(b<a){cout<<-1<<endl;}
  else if(y>=x && b>=a) {cout<<(b-a)*x<<endl;}
  else{
    int diff=(b-a);
    if(diff%2==0) diff=((b-a)/2)*x+((b-a)/2)*y;
    else if(b%2==0) diff=((b-a)/2)*y+((b-a+1)/2)*x;
    else if(a%2==0) diff=((b-a)/2)*x+((b-a+1)/2)*y;
    cout<<diff<<endl;
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(nullptr);

  int t=1;
  cin>>t;

  while(t--){solve();}
  return 0;
}
