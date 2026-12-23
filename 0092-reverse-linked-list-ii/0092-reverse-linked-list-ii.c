/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

 void swap(int *x , int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
 }

 void reverse(int *array ,int size){
    for(int i = 0 ; i < round(size/2) ; i++){
        swap(&array[i] , &array[size - i - 1]);
    }
 }


struct ListNode* reverseBetween(struct ListNode* head, int left, int right) {
    int *array = malloc(sizeof(int) * (right - left + 1)) , j = 0;

    int i = 0;

    struct ListNode *node = head;

    while(i < left - 1) {
        node = node->next;
        i++;
    }

    while(i < right){
        array[j++] = node->val;
        node = node->next;
        i++;
    }

    reverse(array , right - left + 1);

    node = head , i = 0 , j = 0;

    while(i < left - 1) {
        node = node->next;
        i++;
    }

    while(i < right){
        node->val =  array[j++];
        node = node->next;
        i++;
    }

    return head;

}