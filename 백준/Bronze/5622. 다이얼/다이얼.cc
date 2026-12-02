#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;

    string dial = "22233344455566677778889999";  // A~Z 순서
    int total = 0;
    for (char c : s) {
        int num = dial[c - 'A'] - '0';  // 이 글자가 몇 번 숫자인지
        total += num + 1;               // 숫자 n은 n+1초
    }
    cout << total << '\n';
    return 0;
}