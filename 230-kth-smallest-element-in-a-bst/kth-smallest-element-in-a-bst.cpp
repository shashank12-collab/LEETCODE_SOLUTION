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
    void inorder(TreeNode* root , vector<int>& ans)
    {
        if(root == NULL)
        {
            return;
        }
        inorder(root->left , ans);
        ans.push_back(root->val);
        inorder(root->right , ans);
    }

    
    int solve(vector<int>& ans , int k)
    {
        int n = ans.size();
        int cnt = 1;
        for(int i = 0 ; i < n ; i++)
        {
            if(cnt == k)
            {
                return ans[i];
            }
            cnt++;
        }
        return -1;
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int> ans;
        inorder(root , ans);
        return solve(ans , k);
    }
};