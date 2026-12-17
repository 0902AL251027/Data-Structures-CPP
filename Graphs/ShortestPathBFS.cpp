
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

int main() {
    vector<int> adj[5];

    // Adding edges (undirected graph)
    adj[0] = {1, 2};
    adj[1] = {0, 3};
    adj[2] = {0, 3};
    adj[3] = {1, 2, 4};
    adj[4] = {3};

    int start = 0, end = 4;

    bool visited[5] = {false};
    int parent[5];

    for(int i = 0; i < 5; i++)
        parent[i] = -1;

    queue<int> q;

    visited[start] = true;
    q.push(start);

    // BFS traversal
    while(!q.empty()) {
        int node = q.front();
        q.pop();

        if(node == end)
            break;

        for(int neighbor : adj[node]) {
            if(!visited[neighbor]) {
                visited[neighbor] = true;
                parent[neighbor] = node;
                q.push(neighbor);
            }
        }
    }

    // Check whether destination is reachable
    if(!visited[end]) {
        cout << "No path found.";
    }
    else {
        vector<int> path;

        int current = end;

        while(current != -1) {
            path.push_back(current);
            current = parent[current];
        }

        reverse(path.begin(), path.end());

        cout << "Shortest Path: ";

        for(int node : path) {
            cout << char('A' + node) << " ";
        }

        cout << "\nShortest Distance: "
             << path.size() - 1;
    }

    return 0;
}
