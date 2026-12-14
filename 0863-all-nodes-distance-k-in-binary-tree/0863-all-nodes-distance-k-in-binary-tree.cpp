/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void preorder(TreeNode* root, unordered_map<TreeNode*,TreeNode*>&parent){
        if(root==NULL)return;
        if(root->left!=NULL)parent[root->left]=root;
        if(root->right!=NULL)parent[root->right]=root;
        preorder(root->left,parent);
        preorder(root->right,parent);
    }
    void solve(vector<int>&ans, TreeNode* node, int k, int distance,unordered_map<TreeNode*,TreeNode*>&parent,unordered_map<TreeNode*,bool>&visited){
        if(node==NULL || visited[node])return;
        visited[node]=1;
        if(distance==k)ans.push_back(node->val);
        solve(ans,node->left,k,distance+1,parent,visited);
        solve(ans,node->right,k,distance+1,parent,visited);
        solve(ans,parent[node],k,distance+1,parent,visited);
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*>parent;
        preorder(root,parent);
        unordered_map<TreeNode*,bool>visited;
        vector<int>ans;
        solve(ans,target,k,0,parent,visited);
        return ans;
    }
};