#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin >> N;
    for (int i = 0; i < N; i++){
        string s1, s2;
        cin >> s1 >> s2;

        int count[26] = {0, };
        bool isPossible = true;
        for (int i = 0; i < s1.size(); i++){
            count[s1[i] - 'a']++;
        }
        for (int i = 0; i < s2.size(); i++){
            count[s2[i] - 'a']--;
        }
        for (int i = 0; i < 26; i++){
            if (count[i] != 0){
                isPossible = false;
                break;
            }
        }
        if (isPossible) cout << "Possible" << "\n";
        else cout << "Impossible" << "\n";
    }


    return 0;
}