/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == NULL)
            return ans;

        queue<TreeNode*> st;
        st.push(root);

        while (!st.empty()) {

            vector<int> temp;
            int size = st.size();

            for (int i = 0; i < size; i++) {

                TreeNode* curr = st.front();
                st.pop();

                temp.push_back(curr->val);

                if (curr->left) {
                    st.push(curr->left);
                }

                if (curr->right) {
                    st.push(curr->right);
                }
            }

            ans.push_back(temp);
        }

        return ans;
    }
};