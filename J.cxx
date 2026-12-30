#include<bits/stdc++.h>
using namespace std; 
int main(){
     ios_base::sync_with_stdio(false);
    cin.tie(0);
    long long A , B;
    cin>>A>>B;
    if(A % B == 0 || B % A == 0){
        cout<<"Multiples"<<endl;
    }
    else{
        cout<<"No Multiples"<<endl;

    }
    return 0;
}