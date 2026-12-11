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

/*
so baiscally humne left ko stack me dala agar node null nhi hai left ko badhate hue 

if empty break 

phir top ko store karke pop and then vector me ppush 
then move right
*/