/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
void swap(struct TreeNode** left, struct TreeNode** right)
{
    struct TreeNode* temp = *left;
    *left = *right;
    *right = temp;
}

struct TreeNode* invertTree(struct TreeNode* root)
{
    if(root)
    {
        swap(&(root->left), &(root->right));

        invertTree(root->left);

        invertTree(root->right);
    }

    return root;
}