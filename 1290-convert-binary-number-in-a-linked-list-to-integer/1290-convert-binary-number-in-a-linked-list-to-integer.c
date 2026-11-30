/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

int length(struct ListNode* node){
    int length = 0;
    for(node ; node != NULL ; node = node->next) 
        length++;
    return length;
}

int power(int x  , int base){
    return x == 0 ? 1 : x * pow(x , base - 1);
}

int getDecimalValue(struct ListNode* node) {
    int decimalValue = 0 , base = length(node) - 1;

    while(node != NULL){
        decimalValue += (node->val) * power(2 , base--);
        node = node->next;
    }

    return decimalValue;
}