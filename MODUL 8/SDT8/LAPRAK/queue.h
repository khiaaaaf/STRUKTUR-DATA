typedef int infotype;

typedef struct {
    infotype info[5];
    int head, tail;
} Queue;

void createQueue(Queue &Q);
bool isEmptyQueue(Queue Q);
bool isFullQueue(Queue Q);
void enqueue(Queue &Q, infotype x);
void dequeue(Queue &Q, infotype &x);
void printInfo(Queue Q);