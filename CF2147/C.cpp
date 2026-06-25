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
  string s;cin>>s;
  int count=0;
  for(char c:s){
    count+=(c=='0');
  }
  if(count==0){cout<<"YES\n";return;}
  else if(count==1){
    if(s[0]!='0' && s[n-1]!='0'){
      cout<<"NO\n";
    }
    else cout<<"YES\n";
    return;
  }
  /*while(s.size()>2 && s[0]=='0' && s[1]=='0'){
    s.erase(0);
    count--;
    if(s[1]=='1') break;
  }
  if(s=="00" || count==1){cout<<"YES\n";return;}*/
  int isit2=0;
  int start=(s[0]=='0'),end=n-(s[n-1]=='0');
  for(int i=start;i<end;i++){
    if(s[i]==1) continue;
    int curr=0;
    if(i<end-1 && s[i+1]=='1') i++;
    while(i<end-1 && s[i]=='1' && s[i+1]=='0'){
      curr++;
      i+=2;
    }
    isit2=(curr%2==0 && curr>0);
    if(isit2) break;
  }
  s='1'+s+'1';
  n=s.size();
  int isit1=0;
  for(int i=0;i<n-4;i++){
    if(s[i]=='1' && s[i+1]=='1' && s[i+2]=='0' && s[i+3]=='1' && s[i+4]=='1') isit1=1;
    if(isit1) break;
  }
  if(isit1 || isit2) cout<<"NO\n";
  else cout<<"YES\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

