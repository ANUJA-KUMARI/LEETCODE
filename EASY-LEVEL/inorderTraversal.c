int countNodes(struct TreeNode* root)
{
    if (root == NULL)
    {
        return 0;
    }

    return 1 + countNodes(root->left)
             + countNodes(root->right);
}
void inorder(struct TreeNode* root, int* arr, int* index)
{
    if (root == NULL)
    {
        return;
    }
    inorder(root->left, arr, index);
    arr[*index] = root->val;
    (*index)++;

    inorder(root->right, arr, index);
}

int* inorderTraversal(struct TreeNode* root, int* returnSize)
{
    *returnSize = 0;

    int count = 0;
 
    struct TreeNode* temp = root;
 
    count = countNodes(root);

    int* arr = malloc(count * sizeof(int));

    int index = 0;

    inorder(root, arr, &index);

    *returnSize = index;

    return arr;
}
