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
  vector<long long> nos(2*n,0);
  set<long long> num;
  set<int> rem;
  for(long long &x:nos){
    cin>>x;
    num.insert(x);
  }
  vector<long long> ans(2*n+1,0);
  long long sum=0;
  sort(nos.begin(),nos.end());
  reverse(nos.begin(),nos.end());
  for(int i=0;i<n;i++){
    int add=nos[2*i]-nos[2*i+1];
    ans[2*i+1]=nos[2*i];
    ans[2*i+2]=nos[2*i+1];
    if(sum<=(1e18-add)){
      sum+=add;
    }
    else{
      sum-=add;
      swap(ans[2*i+1],ans[2*i+2]);
      rem.insert(i);
    }
  }
  int i=0;
  while(num.find(sum)!=num.end() && i<n){
    if(rem.find(i)==rem.end()){
      sum-=2LL*(nos[2*i]-nos[2*i+1]);
      swap(ans[2*i+1],ans[2*i+2]);
    }
    i++;
  }
  ans[0]=sum;
  for(long long x:ans){cout<<x<<' ';}
  cout<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

