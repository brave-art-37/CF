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
  long long sum=0;
  vector<pair<pair<long long,long long>,int>> st;
  vector<pair<pair<long long,long long>,int>> nd;
  set<pair<long long,long long>> mkd;
  map<pair<long long,long long>,int> m;
  for(int i=0;i<n;i++){
    long long l,r;cin>>l>>r;
    sum+=(r-l);
    st.push_back({{l,r},i});
    nd.push_back({{r,l},i});
  }
  sort(st.begin(),st.end());
  sort(nd.begin(),nd.end());
  //debug(st);debug(nd);
  vector<int> used(n,0);
  int j=n-1;
  for(int i=0;i<n;i++){
    if(used[st[i].second]) continue;
    while(j>-1 && (used[nd[j].second] || (st[i].second==nd[j].second))) {
      j--;
    }
    if(j==-1) break;
    else if(st[i].first.second==nd[j].first.first && st[i].first.first==nd[j].first.second && !mkd.empty() && mkd.find(st[i].first)!=mkd.end()) sum-=(m[st[i].first]+1)/2;
    sum+=nd[j].first.first-st[i].first.first;
    mkd.insert({st[i].first.first,nd[j].first.first});
    m[make_pair(st[i].first.first,nd[j].first.first)]++;
    used[st[i].second]=1;
    used[nd[j].second]=1;
  }
  cout<<sum<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

