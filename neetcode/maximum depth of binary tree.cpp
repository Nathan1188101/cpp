#include <algorithm>
#include <iostream> 
#include <string> 

struct TreeNode {

    int val;
    TreeNode *left;
    TreeNode *right;

    // constructors                                            (no return type, matches struct name) - constructor: special function that runs when you create a TreeNode
    TreeNode() : val(0), left(nullptr), right(nullptr) {}       // default constructor 
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}  // value constructor, makes a leaf node holding x 
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

int maxDepth(TreeNode* root, int indent = 0) {
    
    // find deepest/longest path 
    // dfs
    // node 1 should be the first to call and the last to finish 
    // nodes below need their answers before Node 1 can compute its own 
    // so basically this does "I'm 1 + whatever my deeper child says"
    // the 1 + max() stack up as the answers travel back to the root 

    std::string pad(indent * 2, ' '); 
    if (root == nullptr) {
        std::cout << pad << "null -> 0\n"; 
        return 0; 
    }

    std::cout << pad << "enter " << root->val << "\n"; 
    int left = maxDepth(root->left, indent + 1); 
    int right = maxDepth(root->right, indent + 1);
    int result = 1 + std::max(left, right); 
    std::cout << pad << "exit " << root->val << " -> " << result << "\n";

    return result; 

}

int main() {
    TreeNode* root = new TreeNode(3, new TreeNode(9), new TreeNode(20, new TreeNode(15), new TreeNode(7))); 

    std::cout << "max depth: " << maxDepth(root) << "\n"; 

}