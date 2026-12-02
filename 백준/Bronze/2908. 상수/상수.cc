#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string ins1;
    string ins2;
    cin >> ins1 >> ins2;
    reverse(ins1.begin(), ins1.end());
    reverse(ins2.begin(), ins2.end());

    int ins3 = stoi(ins1);
    int ins4 = stoi(ins2);
    cout << (ins3 > ins4 ? ins3 : ins4) << endl;
    return 0;

}