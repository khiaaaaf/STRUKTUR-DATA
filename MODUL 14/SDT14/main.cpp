#include "graph.h"

int main() {
    Graph G;
    CreateGraph(G);

    for (char c = 'A'; c <= 'H'; c++) {
        InsertNode(G, c);
    }

    char sisi[][2] = {{'A','B'}, {'A','C'}, {'B','D'}, {'B','E'}, {'C','F'},
                      {'C','G'}, {'D','H'}, {'E','H'}, {'F','H'}, {'G','H'}};
    for (int i = 0; i < 10; i++) {
        ConnectNode(FindNode(G, sisi[i][0]), FindNode(G, sisi[i][1]));
    }

    cout << "Isi Graph:" << endl;
    PrintInfoGraph(G);
    cout << "\nHasil DFS: ";
    PrintDFS(G, FindNode(G, 'A'));
cout << "Hasil BFS: ";
    PrintBFS(G, FindNode(G, 'A'));


    return 0;
}
