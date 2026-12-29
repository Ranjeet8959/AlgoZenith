#include<bits/stdc++.h>
using namespace std;
int main(){
     ios_base::sync_with_stdio(false);
    cin.tie(0);
    int T ;
    cin>>T;
   
    while(T--){
         int  N ;
    cin>>N;
        int years = N /365;
        N = N%365;
        int months = N/30;
        int days = N%30;
        cout<<years<<" years "<<endl;
        cout<<months<<" months "<<endl;
        cout<<days<<" days "<<endl;
    }
    return 0;

}