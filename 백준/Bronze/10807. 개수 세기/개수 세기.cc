#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;
    vector<int> arr(N);
    for (int i = 0; i < N; i++){
        cin >> arr[i];
    }
    int v;
    cin >> v;
    int count = 0;
    for (int i = 0; i < N; i++){
        if (arr[i] == v){
            count++;
        }
    }
    cout << count << endl;
    return 0;
}