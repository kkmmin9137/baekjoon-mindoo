#include <iostream>
#include <string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    string N;
    int B;
    cin >> N >> B;

    int result = 0;
    for (char c : N){
        int value;
        if ('0' <= c && c <= '9') value = c - '0';
        else value = c - 'A' + 10;
        result = result * B + value;
    }
    cout << result << endl;
    return 0;
}