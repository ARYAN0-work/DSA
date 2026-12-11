class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> postorder;
        if (root == nullptr) return postorder;

        stack<TreeNode*> st;
        TreeNode* curr = root;

        while (curr != nullptr || !st.empty()) {
            // 1. Go as far left as possible (just like Inorder)
            if (curr != nullptr) {
                st.push(curr);
                curr = curr->left;
            } 
            else {
                // 2. Left is done. Peek at top node's right child
                TreeNode* temp = st.top()->right;

                if (temp == nullptr) {
                    // No right child -> safe to pop and print!
                    temp = st.top();
                    st.pop();
                    postorder.push_back(temp->val);

                    // 3. Check if this popped node was the RIGHT child of the new stack top.
                    // If yes, that parent's right subtree is ALSO done -> pop it too!
                    while (!st.empty() && temp == st.top()->right) {
                        temp = st.top();
                        st.pop();
                        postorder.push_back(temp->val);
                    }
                } 
                else {
                    // Right child exists -> move curr right and repeat
                    curr = temp;
                }
            }
        }
        return postorder;
    }
};