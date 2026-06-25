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
  pair<int,int> zero=make_pair(1,1);
  pair<int,int> one=make_pair(1,2);
  for(int i=0;i<n;i++){
    int q;cin>>q;
    if(q==0 || zero.first+zero.second<one.first+one.second){
      cout<<zero.first<<' '<<zero.second<<"\n";
      if(zero.second==1){
        zero.second=3+zero.first;
        zero.first=1;
      }
      else{
        zero.first+=3;zero.second-=3;
      }
    }
    else{
      pair<int,int> loc=one;
      if(loc.first%3==2 && loc.second%3==1 && loc.second>3){
        loc.second-=2;
      }
      else if(loc.first%3==0 && loc.second%3==0){
        loc.first--;loc.second++;
      }
      cout<<loc.first<<' '<<loc.second<<"\n";
      if(one.second==1){
        one.second=one.first+3;
        one.first=1;
      }
      else{
        one.first++;one.second--;
      }
    }
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

