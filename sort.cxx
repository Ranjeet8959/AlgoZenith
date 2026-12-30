#include<bits/stdc++.h>
using namespace std;
int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int A , B , C ;
    cin>>A>>B>>C;
      int x = A, y = B, z = C;

    int arr[3] = {A, B, C};

    sort(arr, arr + 3);

    for(int i = 0; i < 3; i++){
        cout << arr[i] << endl;
    }

    cout << endl;

    cout << x << endl;
    cout << y << endl;
    cout << z << endl;

    return 0;


}