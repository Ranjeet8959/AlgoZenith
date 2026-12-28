#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); 
    double A ,B;
    cin>>A>>B;
    double ans = A/B;
    cout << "floor " << A << " / " << B << " = " << floor(ans) << endl;
    cout << "ceil " << A << " / " << B << " = " << ceil(ans) << endl;
    cout << "round " << A << " / " << B << " = " << round(ans) << endl;

    return 0;



}