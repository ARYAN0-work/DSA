class Solution{

    public:
         vector<int> inorderTranversal(TreeNode* root){
            stack<TreeNode*>st;
            TreeNode*node = root;
            vector<int>inorder;
            while(true){
                if(node != NULL){
                    st.push(code);
                    node = node-> left;
                }
                else{
                    if(st.empty()== true) break;
                    node = st.top();
                    st.pop();
                    inorder.push_back(node->val);
                    node= node-> right;
                }
            }
            return inorder;
        }
}