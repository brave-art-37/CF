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

bool isPrime(int n){
  if(n==1) return 0;
  bool isit=1;
  for(int i=2;i*i<=n;i++){
    isit&=(n%i!=0);
  }
  return isit;
}

int findPrime(int a,int b){
  for(int i=a;i<=b;i++){
    if(isPrime(i)) return i;
  }
}

void solve(){
  int n;cin>>n;
  if(n==2){
    cout<<"2 1 \n";
    return;
  }
  int p=findPrime(n/3,(2*n)/3);
  vector<int> ans;
  vector<int> used(n+1,0);
  int val=1,sign=1;
  for(int i=0;i<n/3;i++){
    int tmp=p+sign*(val/2);
    ans.push_back(tmp);
    used[tmp]=1;
    sign*=-1;
    val++;
  }
  for(int i=1;i<n+1;i++){
    if(used[i]) continue;
    ans.push_back(i);
  }
  for(int i:ans){
    cout<<i<<' ';
  }
  cout<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

