
class Solution {
public:
    bool check(TreeNode* root, long long maxValue, long long minValue) {

        if (root == NULL) return true;

        if (root->val <= minValue || root->val >= maxValue) {
            return false;
        }

        bool left = check(root->left, root->val, minValue);

        bool right = check(root->right, maxValue, root->val);

        return left && right;
    }

    bool isValidBST(TreeNode* root) {
        return check(root, LLONG_MAX, LLONG_MIN);
    }
};
