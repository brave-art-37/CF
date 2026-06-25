#include<bits/stdc++.h>
using namespace std;
#define uid(a,b) uniform_int_distribution<int>(a,b)(rng)
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
/*-----------------DEBUG----------------------------*/
#ifndef ONLINE_JUDGE
#define debug(x)       \
    cerr << #x << " "; \
    _print(x);         \
    cerr << endl;
#else
#define debug(x)
#endif
void _print(long long t) { cerr << t; }
void _print(int t) { cerr << t; }
void _print(string t) { cerr << t; }
void _print(char t) { cerr << t; }
void _print(long double t) { cerr << t; }
void _print(double t) { cerr << t; }
void _print(unsigned long long t) { cerr << t; }
template <class T, class V>
void _print(pair<T, V> p);
template <class T>
void _print(vector<T> v);
template <class T>
void _print(set<T> v);
template <class T, class V>
void _print(map<T, V> v);
template <class T>
void _print(multiset<T> v);
template <class T, class V>
void _print(pair<T, V> p){cerr << "{";_print(p.first);cerr << ",";_print(p.second);cerr << "}";}
template <class T>
void _print(vector<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T>
void _print(set<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T>
void _print(multiset<T> v){cerr << "[ ";for (T i : v){_print(i);cerr << " ";}cerr << "]";}
template <class T, class V>
void _print(map<T, V> v)
{cerr << "[ ";for (auto i : v){_print(i);cerr << " ";}cerr << "]";}
/*------------------CODE-----------------------------*/

void solve(){
  int n;cin>>n;
  if(n==1){
    int tmp;cin>>tmp;
    if(tmp==1) cout<<"1\n";
    else cout<<"0\n";
    return;
  }
  vector<vector<int>> indices(n,vector<int>(0,0));
  vector<int> nos(n,0);
  for(int i=0;i<n;i++){
    int tmp;cin>>tmp;
    nos[i]=tmp-1;
    indices[nos[i]].push_back(i);
  }

  debug(indices);
  vector<int> dp(n+1,0);
  for(int i=0;i<n;i++){
    int no=nos[i];

    debug(no);
    if(no==0 && i!=0) {dp[i]=max(dp[i],dp[i-1]+1);continue;}
    else if(no==0 && i==0) {dp[1]=max(dp[1],1);continue;}
    auto it=lower_bound(indices[no].begin(),indices[no].end(),i);
    //if(it==indices[no].end() || *it!=i) continue;
    int pos=(it-indices[no].begin());

    debug(pos);
    int sz=indices[no].size();

    debug(pos+no);debug(sz);
    if(pos+no<sz){
      int dp_index=indices[no][pos+no];
      if(i!=0) dp[dp_index]=max(dp[dp_index], dp[i-1]+no+1);
      else dp[dp_index]=max(dp[dp_index],no+1);
      debug(dp_index);
      debug(dp);
    }
    debug(dp);
  }
  int maxi=0;
  for(int i:dp){
    maxi=max(maxi,i);
  }
  cout<<maxi<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

