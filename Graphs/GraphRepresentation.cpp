
#include <iostream>
using namespace std;

int main() {
    int graph[5][5] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 0},
        {1, 0, 0, 1, 0},
        {0, 1, 1, 0, 1},
        {0, 0, 0, 1, 0}
    };

    cout << "Adjacency Matrix:\n";

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            cout << graph[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
