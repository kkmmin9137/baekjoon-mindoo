#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string ins;
    int count = 0;
    getline(cin, ins);

    for (int i = 0; i < ins.size(); i++){
        if (ins[i] != ' ' && (i == 0 || ins[i-1] == ' ')) count++;
    }
    cout << count << endl;
    return 0;
}