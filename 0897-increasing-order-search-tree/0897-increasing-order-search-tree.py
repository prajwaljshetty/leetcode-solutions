# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def increasingBST(self, root: TreeNode | None) -> TreeNode | None:
        if root is None : return root

        queue = []

        def traverse(node : TreeNode | None):
            if node is None : 
                return

            traverse(node.left)
            queue.append(node)
            traverse(node.right)

            node.left , node.right = None ,None

        traverse(root)

        if queue: 
            root = queue.pop(0)

        node = root

        while queue:
            node.right = queue.pop(0)
            node = node.right

        return root