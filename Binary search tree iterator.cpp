
class BSTIterator {
public:
    stack<TreeNode*> st;

    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }

    void pushLeft(TreeNode* root) {
        while (root != NULL) {
            st.push(root);
            root = root->left;
        }
    }

    int next() {
        TreeNode* node = st.top();
        st.pop();

        int ans = node->val;

        if (node->right != NULL) {
            pushLeft(node->right);
        }

        return ans;
    }

    bool hasNext() {
        return !st.empty();
    }
};
