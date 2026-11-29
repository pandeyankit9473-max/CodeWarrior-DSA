/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (root == NULL)
            return "";
        string ans = "";
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (node == NULL)
                ans += "N,";
            else {
                ans += to_string(node->val) + ",";
                q.push(node->left);
                q.push(node->right);
            }
           
        }
         return ans;
    }


    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data == "")
            return NULL;

        stringstream s(data);
        string val; // for pointing on extracted data

        getline(s, val, ',');
        TreeNode* root = new TreeNode(stoi(val));

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            // left child
            getline(s, val, ',');
            if (val != "N") {
                node->left = new TreeNode(stoi(val));
                q.push(node->left);


            }
                // right child
                getline(s, val, ',');
                if (val != "N") {
                    node->right = new TreeNode(stoi(val));
                    q.push(node->right);
                }

                
            
        }
        
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));