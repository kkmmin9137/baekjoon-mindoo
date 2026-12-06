#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int> count(26,0);
    string ins;
    cin >> ins;
    for (char c : ins){
        count[c - 'a']++;
    }
    for (int i = 0; i < 26; i++){
        cout << count[i] << " ";
    }

    return 0;
}