#include <iostream>
#include <climits>
using namespace std;
int main() {
    int n, e;
    cout << "Enter no. of vertices = ";
    cin >> n;
    cout << "Enter no. of edges = ";
    cin >> e;
    int u[100], v[100], w[100];
    cout << "Enter edges and its weight (u v w):\n";
    for (int i = 0; i < e; i++) {
        cin >> u[i] >> v[i] >> w[i];
    }
    bool inMST[100] = {false};
    int start;
    cout << "Enter starting vertex (0 to " << n - 1 << "): ";
    cin >> start;
    inMST[start] = true; 
    int mstweight = 0;
    int edgesSelected = 0;
    cout << "\nEdges selected for MST (Prim's):\n";
    while (edgesSelected < n - 1) {
        int minWeight = INT_MAX;
        int bestEdge = -1;
        for (int i = 0; i < e; i++) {
            int a = u[i];
            int b = v[i];
            bool aIn = inMST[a];
            bool bIn = inMST[b];
            if ((aIn && !bIn) || (!aIn && bIn)) {
                if (w[i] < minWeight) {
                    minWeight = w[i];
                    bestEdge = i;
                }
            }
        }
        if (bestEdge == -1) {
            cout << "Graph is disconnected; MST cannot be formed.\n";
            break;
        }
        int a = u[bestEdge];
        int b = v[bestEdge];
        cout << a << "_" << b << " weight " << w[bestEdge] << "\n";
        mstweight += w[bestEdge];
        edgesSelected++;
        inMST[a] = true;
        inMST[b] = true;
    }
    cout << "Total MST Weight = " << mstweight << "\n";
    return 0;
}
