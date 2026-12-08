/*
Given the root of a binary tree, return the sum of all left leaves.

A leaf is a node with no children. A left leaf is a leaf that is the left child of another node.
*/

enum {
    LEFT,
    RIGHT
};

void func(TreeNode* node, int side, int& sum) {
    if (node == nullptr)
        return;
    
    bool has_no_kids = node->left == nullptr && node->right == nullptr;

    if (!has_no_kids) {
        func(node->left, LEFT, sum);
        func(node->right, RIGHT, sum);
    } else {
        if (side == LEFT)
            sum += node->val;
    }
}


class Solution {
public:
    int sumOfLeftLeaves(TreeNode* root) {
        int sum = 0;

        func(root, RIGHT, sum);

        return sum;
    }
};
