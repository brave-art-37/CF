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
  int n,k;cin>>n>>k;
  string s;cin>>s;
  vector<int> nos(n,0);
  for(int &x:nos){
    cin>>x;
  }

  //debug(1);

int ans = nos[0], ans_l = 0, ans_r = 0;
int sum = 0, min_sum = 0, min_pos = -1;

for (int r = 0; r < n; ++r) {
    sum += nos[r];
    int cur = sum - min_sum;
    if (cur > ans) {
        ans = cur;
        ans_l = min_pos + 1;
        ans_r = r;
    }
    if (sum < min_sum) {
        min_sum = sum;
        min_pos = r;
    }
}
    //debug(2);

    int howmany=0;
    for(int i=ans_l;i<=ans_r;i++){
      howmany+=(s[i]=='0');
    }
    //if(howmany==0){cout<<"NO\n";return;}

    int quo=(abs(k-ans))/howmany, rem=abs((k-ans))%howmany;
  if(ans<=k){
    cout<<"YES\n";
    for(int i=ans_l;i<=ans_r;i++){
      if(s[i]=='1') continue;
      nos[i]=quo+(rem>0);
      rem--;
    }
    for(int i=0;i<n;i++){
      cout<<nos[i]<<' ';
    }
    cout<<"\n";
  }
  else{
    int sumwozero=0;
    int sumforindexi=0;
    for(int i=0;i<n;i++){
      if(s[i]=='0'){
        sumwozero=max(sumwozero,sumforindexi);
        sumforindexi=0;
        continue;
      }
      int curr=sumforindexi+nos[i];
      if(curr<nos[i]) sumforindexi=nos[i];
      else sumforindexi=curr;
    }
    sumwozero=max(sumwozero,sumforindexi);
    if(sumwozero>k) cout<<"NO\n";
    else{
      cout<<"YES\n";
      for(int i=0;i<n;i++){
        if(s[i]=='1') continue;
        nos[i]=-quo;
      }
      for(int i=ans_l;i<=ans_r;i++){
        if(s[i]=='1') continue;
        nos[i]-=(rem>0);
        rem--;
      }
      for(int i=0;i<n;i++){
        cout<<nos[i]<<' ';
      }
      cout<<"\n";
    }
  }
}

int main(){ios_base::sync_with_stdio(false);cin.tie(NULL);

    int t = 1;
    cin >> t;

    while (t--){solve();}
}

