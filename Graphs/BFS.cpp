
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    vector<int> adj[5];
    bool visited[5] = {false};

    // Adding edges
    adj[0] = {1, 2};
    adj[1] = {0, 3};
    adj[2] = {0, 3};
    adj[3] = {1, 2, 4};
    adj[4] = {3};

    queue<int> q;

    visited[0] = true;
    q.push(0);

    cout << "BFS Traversal: ";

    while(!q.empty()) {
        int node = q.front();
        q.pop();

        cout << char('A' + node) << " ";

        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }

    return 0;
}
