/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<int> inorder(TreeNode* root , vector<int> v){
        TreeNode* curr = root;
        stack<TreeNode*> st;
        while(curr != nullptr || st.size() > 0){
            if(curr != nullptr){
                st.push(curr);
                curr = curr -> left;
            }
            else{
                curr = st.top();
                st.pop();
                v.push_back(curr->val);
                curr = curr -> right;
            }
        }
        return v;
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> v , x;
        x = inorder(root , v);

        return x;
    }
};
