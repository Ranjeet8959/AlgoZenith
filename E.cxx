
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    double R, Area;
    cin >> R;

    Area = 3.141592653 * R * R;

    cout << fixed << setprecision(9) << Area << endl;

    return 0;
}
