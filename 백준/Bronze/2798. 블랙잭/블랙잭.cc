#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int a, max_sum;
    cin >> a >> max_sum;
    vector<int> numbers(a);
    for (int i = 0; i < a; i++){
        cin >> numbers[i];
    }
    int max_n = 0;
    for (int i = 0; i < a; i++){
        for (int j = i + 1; j < a; j++){
            for (int k = j + 1; k < a; k++){
                int sum = numbers[i] + numbers[j] + numbers[k];
                if (sum <= max_sum){
                    if (max_n < sum){
                        max_n = sum;
                    }
                }
            }
        }
    }
    cout << max_n << endl;

    return 0;
}