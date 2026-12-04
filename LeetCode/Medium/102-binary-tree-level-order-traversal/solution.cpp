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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> v;
        q.push(root);

        if(root == nullptr){
            return v;
        }
        while(q.size() > 0){
            int size = q.size();
            vector<int> v1;
            for(int i = 1 ; i <= size ; ++i){
                TreeNode* f = q.front();
                q.pop();
                v1.push_back(f->val);

                if(f->left != nullptr){
                    q.push(f->left);
                }
                if(f->right != nullptr){
                    q.push(f->right);
                }
            }
            v.push_back(v1);
        }
        return v;
    }
};
