#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    int N;
    cin >> N;

    int answer = 0;
    for (int m = 1; m < N; m++){
        int sum = m;
        int t = m;
        while (t > 0){
            sum += t % 10;
            t /= 10;
        }
        if (sum == N){
            answer = m;
            break;
        }
    }
    cout << answer << endl;
    return 0;
}