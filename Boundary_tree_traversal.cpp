#include<bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
    Node(int val) : data(val), left(NULL), right(NULL) {}
};

bool isLeaf(Node* node) {
    return node->left == nullptr && node->right == nullptr;
}

void addLeftBoundary(Node* root, vector<int>& res) {
    Node* curr = root->left;
    while (curr) {
        if (!isLeaf(curr)) res.push_back(curr->data);
        if (curr->left) curr = curr->left;
        else curr = curr->right;
    }
}

void addLeaves(Node* node, vector<int>& res) {
    if (isLeaf(node)) {
        res.push_back(node->data);
        return;
    }
    if (node->left) addLeaves(node->left, res);
    if (node->right) addLeaves(node->right, res);
}

void addRightBoundary(Node* root, vector<int>& res) {
    Node* curr = root->right;
    vector<int> tmp;
    while (curr) {
        if (!isLeaf(curr)) tmp.push_back(curr->data);
        if (curr->right) curr = curr->right;
        else curr = curr->left;
    }
    for (int i = tmp.size() - 1; i >= 0; --i)
        res.push_back(tmp[i]);
}

vector<int> boundaryTraversal(Node* root) {
    vector<int> res;
    if (!root) return res;
    if (!isLeaf(root)) res.push_back(root->data);
    addLeftBoundary(root, res);
    addLeaves(root, res);
    addRightBoundary(root, res);
    return res;
}

// Builds tree from level-order input (N as null)
Node* buildTree(const vector<string>& nodes) {
    if (nodes.empty() || nodes[0] == "N") return nullptr;

    Node* root = new Node(stoi(nodes[0]));
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < nodes.size()) {
        Node* curr = q.front();
        q.pop();

        if (i < nodes.size() && nodes[i] != "N") {
            curr->left = new Node(stoi(nodes[i]));
            q.push(curr->left);
        }
        i++;

        if (i < nodes.size() && nodes[i] != "N") {
            curr->right = new Node(stoi(nodes[i]));
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

// Example usage
int main() {
    vector<string> input = {"1", "2", "3", "4", "5", "6", "7", "N", "N", "8", "9", "N", "N", "N", "N"};
    Node* root = buildTree(input);

    vector<int> result = boundaryTraversal(root);
    for (int val : result)
        cout << val << " ";
    cout << endl;

    return 0;
}

