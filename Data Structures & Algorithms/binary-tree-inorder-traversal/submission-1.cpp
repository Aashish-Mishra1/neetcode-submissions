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
    void inOrd(TreeNode* root,vector<int>&ans){
        if(root==nullptr) return;

        inOrd(root->left,ans);
        ans.push_back(root->val);
        inOrd(root->right,ans);
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int>ans;
        // inOrd(root,ans);
        stack<TreeNode*>st;
        TreeNode* curr = root;
        while(curr!=nullptr || !st.empty()){

            // TreeNode* curr = st.top();
            while(curr){
                st.push(curr);
                curr = curr->left;
            }
            curr = st.top();
            st.pop();
            ans.push_back(curr->val);
            curr = curr->right;
        }
        return ans;
    }
};