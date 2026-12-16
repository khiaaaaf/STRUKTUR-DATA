#include "graph.h"
#include <stack>
#include <queue>

void CreateGraph(Graph &G) {
    G.first = NULL;
}

void InsertNode(Graph &G, infoGraph X) {
    adrNode P = new ElmNode;
    P->info = X;
    P->visited = 0;
    P->firstEdge = NULL;
    P->Next = NULL;

    if (G.first == NULL) {
        G.first = P;
    } else {
        adrNode Q = G.first;
        while (Q->Next != NULL) {
            Q = Q->Next;
        }
        Q->Next = P;
    }
}

adrNode FindNode(Graph G, infoGraph X) {
    adrNode P = G.first;
    while (P != NULL && P->info != X) {
        P = P->Next;
    }
    return P;
}

void addEdge(adrNode N1, adrNode N2) {
    adrEdge E = new ElmEdge;
    E->Node = N2;
    E->Next = NULL;

    if (N1->firstEdge == NULL) {
        N1->firstEdge = E;
    } else {
        adrEdge Q = N1->firstEdge;
        while (Q->Next != NULL) {
            Q = Q->Next;
        }
        Q->Next = E;
    }
}

void ConnectNode(adrNode N1, adrNode N2) {
    if (N1 != NULL && N2 != NULL) {
        addEdge(N1, N2);
        addEdge(N2, N1);
    }
}

void PrintInfoGraph(Graph G) {
    adrNode P = G.first;
    while (P != NULL) {
        cout << P->info << " : ";
        adrEdge E = P->firstEdge;
        while (E != NULL) {
            cout << E->Node->info << " ";
            E = E->Next;
        }
        cout << endl;
        P = P->Next;
    }
}

void resetVisited(Graph G) {
    adrNode P = G.first;
    while (P != NULL) {
        P->visited = 0;
        P = P->Next;
    }
}

void PrintDFS(Graph G, adrNode N) {
    if (N == NULL) {
        return;
    }
    resetVisited(G);

    stack<adrNode> S;
    S.push(N);
    while (!S.empty()) {
        adrNode x = S.top();
        S.pop();
        if (x->visited == 0) {
            x->visited = 1;
            cout << x->info << " ";

            stack<adrNode> temp;
            for (adrEdge E = x->firstEdge; E != NULL; E = E->Next) {
                if (E->Node->visited == 0) {
                    temp.push(E->Node);
                }
            }
            while (!temp.empty()) {
                S.push(temp.top());
                temp.pop();
            }
        }
    }
    cout << endl;
}

void PrintBFS(Graph G, adrNode N) {
    if (N == NULL) {
        return;
    }
    resetVisited(G);

    queue<adrNode> Q;
    Q.push(N);
    while (!Q.empty()) {
        adrNode x = Q.front();
        Q.pop();
        if (x->visited == 0) {
            x->visited = 1;
            cout << x->info << " ";
            for (adrEdge E = x->firstEdge; E != NULL; E = E->Next) {
                if (E->Node->visited == 0) {
                    Q.push(E->Node);
                }
            }
        }
    }
    cout << endl;
}