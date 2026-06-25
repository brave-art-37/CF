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
  long long k;cin>>k;
  long long poten=10;
  int digit=0;
  for(int i=1;i<=16;i++){
    if(1+i*poten-(poten-1)/9 > k) {digit=i;break;}
    poten*=10;
  }
  poten/=10;
  k-=(1+(digit-1)*poten-(poten-1)/9);
  long long no=poten+k/digit-1;
  long long sum=0;
  long long po9=9;
  if(digit==2) sum=45;
  for(int i=1;i<digit-1;i++){
    sum+=po9*45;
    po9*=9;
  }
  long long curr=0;
  //debug(poten);debug(no);
  for(long long i=poten;i<=no;i++){
    curr++;
    long long tmp=i;
    while(tmp!=poten && tmp%10==0){
      curr-=9;
      tmp/=10;
    }
    sum+=curr;
    debug(i)
    debug(sum);
    debug(" ");
  }
  long long rem=k%digit;
  string s=to_string(no+1);
  for(int i=0;i<=rem;i++){
    sum+=(s[i]-'0');
    //debug(sum);
  }
  cout<<sum<<"\n";
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

