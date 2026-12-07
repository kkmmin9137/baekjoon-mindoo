#include <iostream>
#include <list>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    list<int> circle;
    for (int i = 1; i <= N; i++){
        circle.push_back(i);
    }

    auto it = circle.begin();
    cout << "<";
    while (!circle.empty()){
        for (int i = 1; i < K; i++){
            it++;
            if (it == circle.end()){
                it = circle.begin();
            }

        }
        cout << *it;
        it = circle.erase(it);
        if (it == circle.end()){
            it = circle.begin();
        }
        if (!circle.empty()){
            cout << ", ";
        }
    }
    cout << ">\n";
    return 0;
}