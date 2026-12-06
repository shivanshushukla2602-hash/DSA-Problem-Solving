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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        queue<pair<TreeNode* , int>> q;
        unordered_map<int , vector<pair<int , int>>> um;
        vector<vector<int>> v1;
        int cmax = 0 , cmin = 0 , row = 0;
        q.push({root , 0});

        while(q.size() > 0){
            int n = q.size();
            for(int i = 1 ; i <= n ;++i){
                pair<TreeNode* , int> p = q.front();
            q.pop();

            TreeNode* t = p.first;
            int c = p.second;

            cmin = min(c,cmin);
            cmax = max(c,cmax);

            if(um.find(c) == um.end()){
                vector<pair<int , int>> v;
                um.insert({c , v});
            }
            um[c].push_back({row , t->val});

            if(t->left != nullptr){
                q.push({t->left , c-1});
            }
            if(t->right != nullptr){
                q.push({t->right , c+1});
            }
        }
        row++;
        }

        for(int i = cmin ; i <= cmax ; ++i){
            sort(um[i].begin() , um[i].end());
            int n = um[i].size();
            vector<int> temp;

            for(int j = 0 ; j < n ; j++){
                temp.push_back(um[i][j].second);
            }
            v1.push_back(temp);
        }

        return v1;
    }
};
