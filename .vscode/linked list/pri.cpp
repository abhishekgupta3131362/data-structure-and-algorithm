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

