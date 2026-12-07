#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s1, s2;
    cin >> s1 >> s2;
     
    int count[26] = {0, };
    int answer = 0;
    for (int i = 0; i < s1.size(); i++){
        count[s1[i] - 'a']++;
    }
    for (int i = 0; i < s2.size(); i++){
        count[s2[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++){
        if (abs(count[i]) != 0){
            answer += abs(count[i]);
        }
    }

    cout << answer << "\n";

    return 0;
}