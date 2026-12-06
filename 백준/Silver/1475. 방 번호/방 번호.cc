#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;
    vector<int> count(10,0);
    while (N > 0){
        count[N % 10]++;
        N /= 10;
    }
    for (int i = 0; i < 10; i++){
        if (count[6] + count[9] > 0){
            int sum = count[6] + count[9];
            if (sum % 2 == 0){
                count[6] = sum / 2;
                count[9] = sum / 2;
            }else{
                count[6] = sum / 2 + 1;
                count[9] = sum / 2 + 1;
            }
        }
    }
    int max_count = 0;
    for (int i = 0; i < 10; i++){
        if (max_count < count[i]){
            max_count = count[i];
        }
    }
    cout << max_count << endl;
    return 0;
}