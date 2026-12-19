/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int sumNode(struct TreeNode* node){
    if(node == NULL) return 0;
    return node->val + sumNode(node->left) + sumNode(node->right);
}

int findTilt(struct TreeNode* root) {
    if(root == NULL) 
        return 0;

    return (
                abs(sumNode(root->left) - sumNode(root->right))
                + findTilt(root->left) 
                + findTilt(root->right)
            );
}