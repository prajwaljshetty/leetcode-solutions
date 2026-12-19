


typedef struct {
    int *items , front , rear , limit;
} MyCircularQueue;


MyCircularQueue* myCircularQueueCreate(int k) {
    MyCircularQueue* obj = malloc(sizeof(MyCircularQueue));
    obj->limit = k;
    obj->items = malloc(sizeof(int) * (obj->limit));
    obj->front = obj->rear = -1;
    return obj;
}

int wrapAround(int x , int y){
    return x + 1 == y ? 0 : x + 1;
}

bool myCircularQueueEnQueue(MyCircularQueue* obj, int value) {
    if(wrapAround(obj->rear , obj->limit) == obj->front) 
        return false;

    if(obj->front == -1) 
        (obj->front)++;

    obj->rear = wrapAround(obj->rear , obj->limit);
    obj->items[obj->rear] = value;
    return true;
}

bool myCircularQueueDeQueue(MyCircularQueue* obj) {
    if(obj->front == -1) 
        return false;

    if(obj->rear == obj->front){
        obj->rear = obj->front = -1;
        return true;
    }
    obj->front = wrapAround(obj->front , obj->limit);
    return true;
}

int myCircularQueueFront(MyCircularQueue* obj) {
    return obj->front != -1 ? obj->items[obj->front] : -1;
}

int myCircularQueueRear(MyCircularQueue* obj) {
    return obj->rear != -1 ? obj->items[obj->rear] : -1;
}

bool myCircularQueueIsEmpty(MyCircularQueue* obj) {
    return obj->front == -1;
}

bool myCircularQueueIsFull(MyCircularQueue* obj) {
    return obj->front == wrapAround(obj->rear , obj->limit);
}

void myCircularQueueFree(MyCircularQueue* obj) {
    free(obj->items);
    free(obj);
}

/**
 * Your MyCircularQueue struct will be instantiated and called as such:
 * MyCircularQueue* obj = myCircularQueueCreate(k);
 * bool param_1 = myCircularQueueEnQueue(obj, value);
 
 * bool param_2 = myCircularQueueDeQueue(obj);
 
 * int param_3 = myCircularQueueFront(obj);
 
 * int param_4 = myCircularQueueRear(obj);
 
 * bool param_5 = myCircularQueueIsEmpty(obj);
 
 * bool param_6 = myCircularQueueIsFull(obj);
 
 * myCircularQueueFree(obj);
*/