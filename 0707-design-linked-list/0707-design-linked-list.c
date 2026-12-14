typedef struct n {
    int val;
    struct n* next;
} MyLinkedList;

MyLinkedList* myLinkedListCreate() {
    MyLinkedList* obj = malloc(sizeof(MyLinkedList));

    obj->val = 0;
    obj->next = NULL;

    return obj;
}

int myLinkedListGet(MyLinkedList* obj, int index) {
    MyLinkedList* node = obj->next;

    while (node != NULL && index > 0) {
        node = node->next;
        index--;
    }

    if (node == NULL || index < 0) return -1;

    return node->val;
}

void myLinkedListAddAtHead(MyLinkedList* obj, int val) {
    MyLinkedList* newNode = malloc(sizeof(MyLinkedList));

    newNode->val = val;
    newNode->next = obj->next;

    obj->next = newNode;
}

void myLinkedListAddAtTail(MyLinkedList* obj, int val) {
    MyLinkedList* newNode = malloc(sizeof(MyLinkedList));

    newNode->val = val;
    newNode->next = NULL;

    MyLinkedList* node = obj;

    while (node->next != NULL) {
        node = node->next;
    }

    node->next = newNode;
}

void myLinkedListAddAtIndex(MyLinkedList* obj, int index, int val) {
    if (index < 0) index = 0;

    MyLinkedList* node = obj;

    while (node->next != NULL && index > 0) {
        node = node->next;
        index--;
    }

    if (index > 0) return;

    MyLinkedList* newNode = malloc(sizeof(MyLinkedList));

    newNode->val = val;
    newNode->next = node->next;

    node->next = newNode;
}

void myLinkedListDeleteAtIndex(MyLinkedList* obj, int index) {
    if (index < 0) return;

    MyLinkedList* node = obj;

    while (node->next != NULL && index > 0) {
        node = node->next;
        index--;
    }

    if (node->next == NULL) return;

    MyLinkedList* temp = node->next;

    node->next = temp->next;

    free(temp);
}

void myLinkedListFree(MyLinkedList* obj) {
    while (obj != NULL) {
        MyLinkedList* temp = obj;
        obj = obj->next;
        free(temp);
    }
}