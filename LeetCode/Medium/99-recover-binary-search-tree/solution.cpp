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
    
    void inOrder(TreeNode* root , vector<TreeNode*> &v){
        TreeNode* curr = root;

        if(root == nullptr){
            return;
        }

        inOrder(curr->left , v);
        v.push_back(curr);
        inOrder(curr->right , v);
    }

    void recoverTree(TreeNode* root) {
        vector<TreeNode*> v;
        TreeNode* f = nullptr;
        TreeNode* s = nullptr;
        int count = 0;

        inOrder(root , v);

        for(int i = 0 ; i < v.size() - 1 ; ++i){
            if(v[i]->val > v[i+1]->val){
                count++;

                if(count == 1){
                    f = v[i];
                    s = v[i+1];
                }
                if(count == 2){
                    s = v[i+1];
                }
            }
        }

        if(f != nullptr && s != nullptr){
            swap(f->val , s->val);
        }
    }
};
