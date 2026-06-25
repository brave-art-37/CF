#include <bits/stdc++.h>
using namespace std;
#ifndef ONLINE_JUDGE
//template <typename T>
//void debug(const T &x){if constexpr(requires{x.begin();x.end();}){cerr<<"[ ";for(const auto &v:x)cerr<<v<<" ";cerr<<"]\n";}else cerr<<x<<"\n";}
#else
#define debug(x)
#endif

void solve(){
  int n;cin>>n;
  long long p1,q1,p2,q2;cin>>p1>>p2>>q1>>q2;
  long long dist=(p1-q1)*(p1-q1)+(p2-q2)*(p2-q2);
  long long maxi=0,mini=0;
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    if(i==0){
      mini=tmp;maxi=tmp;
    }
    else{
      if(tmp<=mini){
        mini=mini-tmp;
      }
      else if(mini<tmp && tmp<maxi){
        mini=0;
      }
      else{
        mini=tmp-maxi;
      }
      maxi+=tmp;
    }
    //cout<<"maxi "<<maxi<<endl;
    //cout<<"mini "<<mini<<endl;
  }
  //cout<<dist<<endl;
  if(mini*mini<=dist && dist<=maxi*maxi) cout<<"YES"<<endl;
  else cout<<"NO"<<endl;
}

int main(){ios_base::sync_with_stdio(false);cin.tie(nullptr);

  int t=1;
  cin>>t;

  while(t--){solve();}return 0;}


