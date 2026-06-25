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

  long long n,k;cin>>n>>k;
  long long cost=0;
  long long po3=1;
  vector<long long> s;
  while(n>0){
    if(n%3==0) s.push_back(0LL);
    else if(n%3==1) s.push_back(1LL);
    else s.push_back(2LL);
    n/=3;
  }
  //debug(s);
  long long ops=0;
  for(int c:s){
    ops+=1LL*c;
  }
  if(ops>k){cout<<-1<<"\n";return;}
  for(int i=0;i<s.size();i++){
    cost+=(3*po3+i*po3/3)*s[i]*1LL;
    po3*=3;
    //debug(po3);
    //debug(cost);
  }
  int j=s.size()-1;
  po3/=3;
  while(ops<k && j>0){
    if(s[j]!=0LL){
      long long l=(k-ops)/2;
      long long tmp=min(s[j],l);
      s[j-1]+=3LL*tmp;
      cost-=(po3/3)*tmp;
      ops+=2LL*tmp;
      s[j]-=tmp;
    }
    j--;po3/=3;
    //debug(s);debug(ops);
  }
  cout<<cost<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

