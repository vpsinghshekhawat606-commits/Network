#include <iostream>
using namespace std;

#define MAX 10

int adj[MAX][MAX]; 
int visited[MAX];
int nodes;           


void createNetwork() {
    int edges, u, v;
    cout << "\nTotal computers (nodes) kitne hain network mein (max 10): ";
    cin >> nodes;

    
    for (int i = 0; i < nodes; i++) {
        for (int j = 0; j < nodes; j++) {
            adj[i][j] = 0;
        }
    }

    cout << "Total LAN cables / connections (edges) kitne hain: ";
    cin >> edges;

    cout << "Connections enter karein (jaise: 0 1 ka matlab PC 0 aur PC 1 jude hain):\n";
    for (int i = 0; i < edges; i++) {
        cout << "Connection " << i + 1 << ": ";
        cin >> u >> v;

        if (u >= 0 && u < nodes && v >= 0 && v < nodes) {
            adj[u][v] = 1;
            adj[v][u] = 1; 
        } else {
            cout << "Galat PC number hai! Dobara daalein.\n";
            i--;
        }
    }
}

void displayMatrix() {
    cout << "\n--- Network Connection Matrix ---\n  ";
    for (int i = 0; i < nodes; i++) {
        cout << "PC" << i << " ";
    }
    cout << "\n";

    for (int i = 0; i < nodes; i++) {
        cout << "PC" << i << " ";
        for (int j = 0; j < nodes; j++) {
            cout << " " << adj[i][j] << "  ";
        }
        cout << "\n";
    }
}


void checkReachabilityBFS(int startPC) {
    int queue[MAX];
    int front = -1, rear = -1;

    
    for (int i = 0; i < nodes; i++) {
        visited[i] = 0;
    }

    
    front = rear = 0;
    queue[rear] = startPC;
    visited[startPC] = 1;

    cout << "\nBFS Data Flow Order (PC " << startPC << " se shuru): ";

    while (front <= rear) {
        int current = queue[front++];
        cout << "PC" << current << " -> ";

        for (int i = 0; i < nodes; i++) {
            if (adj[current][i] == 1 && visited[i] == 0) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
    cout << "END\n";
}


void dfsHelper(int current) {
    cout << "PC" << current << " -> ";
    visited[current] = 1;

    for (int i = 0; i < nodes; i++) {
        if (adj[current][i] == 1 && visited[i] == 0) {
            dfsHelper(i);
        }
    }
}


void analyzeFullNetworkDFS(int startPC) {
    for (int i = 0; i < nodes; i++) {
        visited[i] = 0;
    }

    cout << "\nDFS Trace Path (PC " << startPC << " se shuru): ";
    dfsHelper(startPC);
    cout << "END\n";

   
    bool isConnected = true;
    for (int i = 0; i < nodes; i++) {
        if (visited[i] == 0) {
            isConnected = false;
            cout << "Alert: PC" << i << " network se disconnected hai!\n";
        }
    }

    if (isConnected) {
        cout << "Status: Pura network healthy aur connected hai.\n";
    } else {
        cout << "Status: Network mein fault hai, kuch PCs tak data nahi pahunch raha.\n";
    }
}

int main() {
    int choice, startNode;

    cout << "=== Computer Network Connectivity Analyzer ===\n";
    createNetwork();

    while (true) {
        cout << "\n--- MENU ---\n";
        cout << "1. Network Matrix Dekhein\n";
        cout << "2. Check Reachability (BFS)\n";
        cout << "3. Check Full Network Health (DFS)\n";
        cout << "4. Naya Network Banayein\n";
        cout << "5. Exit\n";
        cout << "Apni choice daalein: ";
        cin >> choice;

        switch (choice) {
            case 1:
                displayMatrix();
                break;

            case 2:
                cout << "Kis PC se signal bhejna hai (0 to " << nodes - 1 << "): ";
                cin >> startNode;
                if (startNode >= 0 && startNode < nodes) {
                    checkReachabilityBFS(startNode);
                } else {
                    cout << "Invalid PC number!\n";
                }
                break;

            case 3:
                cout << "Kis PC se network scan shuru karein (0 to " << nodes - 1 << "): ";
                cin >> startNode;
                if (startNode >= 0 && startNode < nodes) {
                    analyzeFullNetworkDFS(startNode);
                } else {
                    cout << "Invalid PC number!\n";
                }
                break;

            case 4:
                createNetwork();
                break;

            case 5:
                cout << "Program band kiya ja raha hai...\n";
                return 0;

            default:
                cout << "Galat choice! 1 se 5 ke beech select karein.\n";
        }
    }
}