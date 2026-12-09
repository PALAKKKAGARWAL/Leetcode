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
class Bititer{
    stack<TreeNode*> st;
    // true->before;
    //false->next;
    bool reverse = true;
    public :
    Bititer(TreeNode* root,bool isreverse){
        reverse=isreverse;
        pushall(root);
    }
    bool hasnext(){
        return !st.empty();
    }
    int next(){
        
            TreeNode* node = st.top();
            st.pop();
            if(!reverse){
                pushall(node->right);
            }else{
                pushall(node->left);
            }
        
        return node->val;
    }
    private:
    void pushall(TreeNode* root){
        while(root!=NULL){
            st.push(root);
            if(reverse==true){
                root=root->right;
            }else{
                root=root->left;
            }
        }
    }
};
class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if(root==NULL){
            return false;
        }
        //for next;
        Bititer l(root,false);
        Bititer r(root,true);
        int i = l.next();
        int j = r.next();
        while(i<j){
        if(i+j==k){
           return true;
        }else if(i+j<k){
                i=l.next();
        }else{
            j=r.next();
        }
        }
        return false;
    }
};