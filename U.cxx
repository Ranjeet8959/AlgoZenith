#include<bits/stdc++.h>
using namespace std;

int main(){
     ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    double N;
    cin >> N;

    int A = N;

    if(N == A){
        cout << "int " << A;
    }
    else{
        cout << "float " << A << " " << N-A;
    }

    return 0;
}