/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int traverse(struct TreeNode* node , int minimum){
    if(node == NULL) return -1;

    if(node->val > minimum) return node->val;

    int left = traverse(node->left , minimum) , right = traverse(node->right , minimum);

    if(left == -1 ) return right;
    if(right == -1 ) return left;

    return left  < right ? left : right;
}

int findSecondMinimumValue(struct TreeNode* root) {
    return  traverse(root , root->val);
}