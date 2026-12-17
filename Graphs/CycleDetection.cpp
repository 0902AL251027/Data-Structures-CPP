
#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[5];
bool visited[5] = {false};

// DFS function to detect cycle
bool isCycle(int node, int parent) {
    visited[node] = true;

    for(int neighbor : adj[node]) {

        if(!visited[neighbor]) {
            if(isCycle(neighbor, node))
                return true;
        }
        else if(neighbor != parent) {
            return true;
        }
    }

    return false;
}

int main() {

    // Adding edges
    adj[0].push_back(1);
    adj[1].push_back(0);

    adj[0].push_back(2);
    adj[2].push_back(0);

    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[1].push_back(3);
    adj[3].push_back(1);

    adj[3].push_back(4);
    adj[4].push_back(3);

    // Checking cycle
    if(isCycle(0, -1))
        cout << "Cycle detected in the graph.";
    else
        cout << "No cycle found in the graph.";

    return 0;
}
