#include<bits/stdc++.h>
using namespace std;

int main(){
  int t;cin>>t;
  while(t--){
    long long n,l,r,k;cin>>n>>l>>r>>k;
    if(n%2==1){ cout<<l<<endl;continue;}
    if(n==2){ cout<<-1<<endl;continue;}

    long long tmp=l;
    int msbl=0,msbr=0;
    while(tmp>0){
      tmp>>=1;msbl++;
    }
    while(r>0){
      r>>=1;msbr++;
    }
    //cout<<"msbl "<<msbl<<" msbr "<<msbr<<endl;
    if(msbl==msbr && msbl<61 && (1<<msbl)==l) {cout<<l<<endl;}
    else if(msbl<msbr && msbl<61){
      if(k>=n-1) cout<<(1LL<<msbl);
      else cout<<l;
      cout<<endl;
    }
    else cout<<-1<<endl;
  }
}
