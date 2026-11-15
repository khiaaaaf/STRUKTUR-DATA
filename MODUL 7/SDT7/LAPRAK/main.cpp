#include <iostream>
#include "StackSoal.h"
using namespace std;

int main() {
    Stack S;
    createStack(S);

    pushAscending(S, 3);
    pushAscending(S, 8);
    pushAscending(S, 4);
    pushAscending(S, 3);
    pushAscending(S, 2);
    pushAscending(S, 3);
    pushAscending(S, 9);

    cout << "Isi Stack:" << endl;
    printInfo(S);

    cout << "Balik Stack:" << endl;
    balikStack(S);
    printInfo(S);

    return 0;
}