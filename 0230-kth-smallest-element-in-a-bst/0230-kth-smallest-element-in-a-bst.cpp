class Solution
{
    public:
        vector<int> val;
    void helper(TreeNode *root)
    {
        if (root == NULL) return;

        val.push_back(root->val);
        if (root->left != NULL)
            helper(root->left);
        if (root->right)
            helper(root->right);
    }
    int kthSmallest(TreeNode *root, int k)
    {
        if (root == NULL) return 0;
        else helper(root);

        sort(val.begin(), val.end());

        return val[k - 1];
    }
};