#include <iostream>
#include <vector>
#include <queue>
#include <sstream>
#include <string>
#include <cstdio>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
};

// Utility function to create a new Tree Node
Node* newNode(int val) {
    Node* temp = new Node;
    temp->data = val;
    temp->left = nullptr;
    temp->right = nullptr;
    return temp;
}

// Function to Build Tree from level-order space-separated string with 'N' as null
Node* buildTree(const string &str) {
    if (str.length() == 0 || str[0] == 'N') return nullptr;

    vector<string> ip;
    istringstream iss(str);
    for (string s; iss >> s; ) ip.push_back(s);

    Node* root = newNode(stoi(ip[0]));
    queue<Node*> q;
    q.push(root);

    int i = 1;
    while (!q.empty() && i < (int)ip.size()) {
        Node* currNode = q.front(); q.pop();

        string currVal = ip[i];
        if (currVal != "N") {
            currNode->left = newNode(stoi(currVal));
            q.push(currNode->left);
        }

        i++;
        if (i >= (int)ip.size()) break;

        currVal = ip[i];
        if (currVal != "N") {
            currNode->right = newNode(stoi(currVal));
            q.push(currNode->right);
        }
        i++;
    }

    return root;
}

class Solution {
public:
    // returns {isSumTree, sumOfSubtree}
    pair<bool, long long> isSumTreeFast(Node* root) {
        if (root == nullptr) return {true, 0LL};

        // leaf node: it's a sum-tree, subtree-sum = node value
        if (root->left == nullptr && root->right == nullptr) {
            return {true, (long long)root->data};
        }

        auto leftAns = isSumTreeFast(root->left);
        auto rightAns = isSumTreeFast(root->right);

        bool isLeftSumTree = leftAns.first;
        bool isRightSumTree = rightAns.first;
        long long leftSum = leftAns.second;
        long long rightSum = rightAns.second;

        bool condn = (long long)root->data == leftSum + rightSum;

        if (isLeftSumTree && isRightSumTree && condn) {
            // subtree sum = root->data + leftSum + rightSum
            long long total = (long long)root->data + leftSum + rightSum;
            return {true, total};
        } else {
            return {false, 0LL};
        }
    }

    bool isSumTree(Node* root) {
        return isSumTreeFast(root).first;
    }
};

int main() {
    int t;
    if (scanf("%d ", &t) != 1) return 0; // read number of test cases
    while (t--) {
        string s;
        getline(cin, s);
        Node* root = buildTree(s);
        Solution ob;
        cout << ob.isSumTree(root) << endl;
    }
    return 0;
}
