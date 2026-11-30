/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int getDecimalValue(struct ListNode* node) {
    int decimalValue = 0;

    while(node != NULL){
        decimalValue = decimalValue * 2 + node->val;
        node = node->next;
    }

    return decimalValue;
}