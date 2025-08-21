#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        this->data = val;
        left = nullptr;
        right = nullptr;
    }
};

class BinarySearchTree {
private:
    Node* root;

    Node* insertNode(Node* node, int val) {
        if (node == nullptr) {
            return new Node(val);
        }
        if (val < node->data) {
            node->left = insertNode(node->left, val);
        } else if (val > node->data) {
            node->right = insertNode(node->right, val);
        }
        return node;
    }

    Node* deleteNode(Node* node, int val) {
        if (node == nullptr) {
            return node;
        }
        if (val < node->data) {
            node->left = deleteNode(node->left, val);
        } else if (val > node->data) {
            node->right = deleteNode(node->right, val);
        } else {
            if (node->left == nullptr) {
                Node* temp = node->right;
                delete node;
                return temp;
            } else if (node->right == nullptr) {
                Node* temp = node->left;
                delete node;
                return temp;
            } else {
                Node* current = node->right;
                while (current->left != nullptr) {
                    current = current->left;
                }
                node->data = current->data;
                node->right = deleteNode(node->right, current->data);
            }
        }
        return node;
    }

    void preorderRec(Node* node) {
        if (node == nullptr) return;
        cout << node->data << " ";
        preorderRec(node->left);
        preorderRec(node->right);
    }

    void inorderRec(Node* node) {
        if (node == nullptr) return;
        inorderRec(node->left);
        cout << node->data << " ";
        inorderRec(node->right);
    }

    void postorderRec(Node* node) {
        if (node == nullptr) return;
        postorderRec(node->left);
        postorderRec(node->right);
        cout << node->data << " ";
    }
    vector<vector<int>> BfsLevelOrderTrav(Node * node){
        vector<vector<int>> ans ;
        if(node==nullptr){
            return ans;
        }
        queue<Node *>q;
        q.push(node);
        while(!q.empty()){
            vector<int> level;
            int size=q.size();
            for(int i=0;i<size;i++){
                Node * temp=q.front();
                q.pop();
                //cout<<q->data<<" ";
                if(temp->left != nullptr) q.push(temp->left);
                if(temp->right != nullptr) q.push(temp->right); 
                level.push_back(temp->data);
            }
            ans.push_back(level);
        }
        return ans;
    }

public:
    BinarySearchTree() : root(nullptr) {}

    void insert(int val) {
        root = insertNode(root, val);
    }

    void deleteValue(int val) {
        root = deleteNode(root, val);
    }

    void preorderTraversal() {
        preorderRec(root);
        cout << endl;
    }

    void inorderTraversal() {
        inorderRec(root);
        cout << endl;
    }

    void postorderTraversal() {
        postorderRec(root);
        cout << endl;
    }
    void BfsLevelOrderTraversal(){
       vector<vector<int>> traversal = BfsLevelOrderTrav(root);
        for (const auto& level : traversal) {
            for (int val : level) {
                cout << val << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    BinarySearchTree bst;
    bst.insert(50);
    bst.insert(30);
    bst.insert(20);
    bst.insert(40);
    bst.insert(70);
    bst.insert(60);
    bst.insert(80);

    cout << "Preorder traversal: ";
    bst.preorderTraversal();

    cout << "Inorder traversal: ";
    bst.inorderTraversal();

    cout << "Postorder traversal: ";
    bst.postorderTraversal();

    bst.deleteValue(20);
    cout << "Inorder traversal after deleting 20: ";
    bst.inorderTraversal();

    bst.deleteValue(30);
    cout << "Inorder traversal after deleting 30: ";
    bst.inorderTraversal();

    bst.deleteValue(50);
    cout << "Inorder traversal after deleting 50: ";
    bst.inorderTraversal();
    cout<<"Level order traversal of bst"<<endl;
    bst.BfsLevelOrderTraversal();

    return 0;
}
