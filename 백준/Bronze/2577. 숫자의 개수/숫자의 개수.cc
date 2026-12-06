#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int A, B , C;
    cin >> A >> B >> C;
    long long result = A * B * C;
    vector<int> count(10,0);
    while(result > 0){
        count[result % 10]++;
        result /= 10;
    }
    for (int i = 0; i < 10; i++){
        cout << count[i] << "\n";
    }
    

    return 0;
}