#define BUCKET_SIZE 9

typedef struct Node {
    int key;
    int value;
    struct Node *next;
} Node;

typedef struct {
    Node **buckets;
} MyHashMap;

Node *createNode(int key, int value) {
    Node *newNode = malloc(sizeof(Node));

    newNode->key = key;
    newNode->value = value;
    newNode->next = NULL;

    return newNode;
}

void pushNode(Node **head, Node *newNode) {
    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node *current = *head;

    while (current->next != NULL) {
        current = current->next;
    }

    current->next = newNode;
}

void pullNode(Node **head, int key) {
    Node *current = *head;
    Node *previous = NULL;

    while (current != NULL && current->key != key) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        return;
    }

    if (previous == NULL) {
        *head = current->next;
    } else {
        previous->next = current->next;
    }

    free(current);
}

int hashFunction(int key) {
    return key % BUCKET_SIZE;
}

MyHashMap* myHashMapCreate() {
    MyHashMap *map = malloc(sizeof(MyHashMap));
    map->buckets = calloc(BUCKET_SIZE, sizeof(Node *));

    return map;
}

void myHashMapPut(MyHashMap* map, int key, int value) {
    int bucketIndex = hashFunction(key);
    Node *current = map->buckets[bucketIndex];

    while (current != NULL && current->key != key) {
        current = current->next;
    }

    if (current != NULL) {
        current->value = value;
        return;
    }

    Node *newNode = createNode(key, value);
    pushNode(&map->buckets[bucketIndex], newNode);
}

int myHashMapGet(MyHashMap* map, int key) {
    int bucketIndex = hashFunction(key);
    Node *current = map->buckets[bucketIndex];

    while (current != NULL && current->key != key) {
        current = current->next;
    }

    return current == NULL ? -1 : current->value;
}

void myHashMapRemove(MyHashMap* map, int key) {
    int bucketIndex = hashFunction(key);
    pullNode(&map->buckets[bucketIndex], key);
}

void freeNodes(Node *current) {
    if (current == NULL) {
        return;
    }

    freeNodes(current->next);
    free(current);
}

void myHashMapFree(MyHashMap* map) {
    for (int bucketIndex = 0; bucketIndex < BUCKET_SIZE ; bucketIndex++) {
        freeNodes(map->buckets[bucketIndex]);
    }

    free(map->buckets);
    free(map);
}

/**
 * Your MyHashMap struct will be instantiated and called as such:
 * MyHashMap* obj = myHashMapCreate();
 * myHashMapPut(obj, key, value);
 
 * int param_2 = myHashMapGet(obj, key);
 
 * myHashMapRemove(obj, key);
 
 * myHashMapFree(obj);
*/
