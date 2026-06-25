#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define vi vector<int>
#define pi pair<int, int>
#define mp make_pair
#define pb push_back
#define ppb pop_back
#define ff first
#define ss second

void solve(){
int n; cin>>n;
vi p(n), q;
string s="";
int inc=0, dec=0;

for (int i = 0; i <n; ++i)
{
    cin>>p[i];
}

s+="L"; q.pb(p[0]); p.erase(p.begin()); n--;
if(p.front()>q.back()){
    inc=1;
}
else{
    dec=1;
}

while(n-- && !p.empty()){
    if(inc<=2 && dec==0){
        int val=p.front();

        if(val>q.back()){
            inc++; dec=0;
        }
        else{
            inc=0; dec++;
        }
        s+="L"; q.pb(val); p.erase(p.begin());
    }
    else if(inc==3 && dec==0){
        int l=p.front();
        int r=p.back();

        if(l<r){
            s+="L"; q.pb(l); p.erase(p.begin()); n--;
            s+="R"; q.pb(r); p.erase(p.end()-1);
            inc=0; dec=1;
        }
        else if(r<l){
            s+="R"; q.pb(r); p.erase(p.end()-1); n--;
            s+="L"; q.pb(l); p.erase(p.begin());
            inc=0; dec=1;
        }
        else{
            s+="L"; q.pb(l); p.erase(p.begin()); n--;
        }
    }
    else if(dec<=2 && inc==0){
        int val=p.front();

        if(val>q.back()){
            inc++; dec=0;
        }
        else{
            inc=0; dec++;
        }
        s+="L"; q.pb(val); p.erase(p.begin());
    }
    else if(dec==3 && inc==0){
        int l=p.front();
        int r=p.back();

        if(r<l){
            s+="L"; q.pb(l); p.erase(p.begin()); n--;
            s+="R"; q.pb(r); p.erase(p.end()-1);
            inc=1; dec=0;
        }
        else if(l<r){
            s+="R"; q.pb(r); p.erase(p.end()-1); n--;
            s+="L"; q.pb(l); p.erase(p.begin());
            inc=1; dec=0;
        }
        else{
            s+="L"; q.pb(l); p.erase(p.begin()); n--;
        }
    }
    //cout<<inc<<" "<<dec<<endl;
    // for(auto x:q){cout<<x<<" ";}
    // cout<<endl;
    }

cout<<s<<endl;
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL); 
    cout.tie(NULL);
    int t = 1;
    //cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}
