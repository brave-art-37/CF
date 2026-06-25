#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

void solve(){
  int n;cin>>n;
  int ops=0;
  set<int> S={0};
  vector<int> arr(2*n);
  for(int i=1;i<2*n;i++){
    if(ops>3*n) break;
    int k=S.size()+1;
    cout<<"? "<<k<<' '<<i+1<<' ';
    for(int j:S){
      cout<<j+1<<' ';
    }
    cout<<endl;
    ops++;
    int x;cin>>x;
    if(x!=0) arr[i]=x;
    else{
      S.insert(i);
    }
  }
  set<int> T;
  for(int i=0;i<2*n;i++){
    if(S.count(i)) continue;
    T.insert(i);
  }
  for(int i=0;i<2*n;i++){
    if(T.count(i)) continue;
    if(ops>3*n) break;
    int k=T.size()+1;
    cout<<"? "<<k<<' '<<i+1<<' ';
    for(int j:T){
      cout<<j+1<<' ';
    }
    cout<<endl;
    ops++;
    int x;cin>>x;
    if(x!=0) arr[i]=x;
    else{
      T.insert(i);
    }
  }
  if(ops>3*n) return;
  cout<<"! ";
  for(int no:arr){
    cout<<no<<' ';
  }
  cout<<endl;
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}


