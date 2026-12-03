#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n = 1, m = 2;
    while (n != m){
        cin >> n >> m;
        if (n == 0 && m == 0) break;
        if (m % n == 0) cout << "factor" << endl;
        else if (n % m == 0) cout << "multiple" << endl;
        else cout << "neither" << endl;
    }

    return 0;
}