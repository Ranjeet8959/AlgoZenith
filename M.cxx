#include<bits/stdc++.h>
using namespace std;
int main(){
      ios_base::sync_with_stdio(false);
    cin.tie(0); 
    long long A,B, K;
    cin>>A>>B>>K;
    if(A % K == 0 &&  B % K == 0){
        cout<<"Both"<<endl;
    }
    else if(A % K == 0){
        cout<<"Memo"<<endl;

    }
    else if( B % K == 0 ){
        cout<<"Momo"<<endl;
    }
    else {
        cout<<"No One"<<endl;
    }
    return 0 ; 

}