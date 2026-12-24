//week16-3.cpp (隱藏付費的)學習計畫Binary Tree第3題
//LeetCode 94. Binary Tree Inorder Traversal(左、中、右)全部走過一次
class Solution {
public:
    vector<int> ans;//放答案的地方
    void helper(TreeNode*root){//函式呼叫函式
        if(root==nullptr)return;//沒東西,就靜靜離開
        helper(root->left);//先左邊
        ans.push_back(root->val);//中間
        helper(root->right);//在右邊
    }
    vector<int> inorderTraversal(TreeNode* root) {
        helper(root);//啟動「函式呼叫函式」
        return ans;
    }
};
//下面式TreeNode的資料結構,貼到後面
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
