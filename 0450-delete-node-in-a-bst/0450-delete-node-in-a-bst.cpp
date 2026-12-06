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
     TreeNode* findlastright(TreeNode* root){
            if(root->right==NULL){
                return root;
            }
            return findlastright(root->right);
        }
    TreeNode* helper(TreeNode* root){
            if(root->right==NULL){
                return root->left;
            }else if (root->left==NULL){
                return root->right;
            }
            TreeNode* rightchild = root->right;
            TreeNode* lastchild = findlastright(root->left);
            lastchild->right=rightchild;
            return root->left;
        }
       
    TreeNode* deleteNode(TreeNode* root, int key) {
        TreeNode* temp=root;
        
        if(temp==NULL){
            return root;
        }
        if(root->val==key){
            return helper(root);
        }

        TreeNode* prev=NULL;
        while(temp!=NULL){
            if(temp->val>key){
                if(temp->left != NULL && temp->left->val==key){
                    temp->left=helper(temp->left);
                    break;
                }else{
                temp=temp->left;
                }
                
            }else {
                if(temp->right != NULL && temp->right->val==key){
                    temp->right=helper(temp->right);
                    break;
                }else{
                temp=temp->right;
                }
            }
            }
        
        return root;
    }
};