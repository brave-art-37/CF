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

vector<int> tmp(long long a, long long b, long long x, vector<int> tn){
  if(a==x) return tn;
  else if(a==1 || b==1){
    tn.push_back(0);
    return tn;
  }
  vector<int> tmp1,tmp2;
  if(a%2==0) {tmp1=tmp(a/2,b+a/2,x,tn);tmp1.push_back(1);}
  if(b%2==0) {tmp2=tmp(a+b/2,b/2,x,tn);tmp2.push_back(2);}

  //debug(a);debug(b);debug(tmp1);debug(tmp2);
  if(a%2==0 && b%2==0){
    if(tmp1.size()!=0 && tmp1.back()!=0 && tmp1.size()<=tmp2.size()) return tmp1;
    else if(tmp2.size()!=0 && tmp2.back()!=0) return tmp2;
  }
  else if(a%2==0 && tmp1.size()!=0 && tmp1.back()!=0) return tmp1;
  else if(tmp2.size()!=0 && tmp2.back()!=0) return tmp2;
  return vector<int>(1,0);
}

void solve(){
  long long k,x;cin>>k>>x;
  vector<int> ans=tmp((1LL<<k),(1LL<<k),x,vector<int>());
  cout<<ans.size()<<"\n";
  for(int i=ans.size()-1;i>-1;i--){
    cout<<ans[i]<<' ';
  }
  cout<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    //cin >> t;

    while (t--){solve();}
}

