#include <iostream>
using namespace std;

struct Node {
    string name;
    Node *left, *right;
};

Node* insert(Node* root, string name) {
    if (root == NULL) {
        Node* temp = new Node();
        temp->name = name;
        temp->left = temp->right = NULL;
        return temp;
    }

    if (name < root->name)
        root->left = insert(root->left, name);
    else if (name > root->name)
        root->right = insert(root->right, name);

    return root;
}

void search(Node* root, string name) {
    if (root == NULL) {
        cout << "File not found!";
        return;
    }

    if (root->name == name)
        cout << "File found!";
    else if (name < root->name)
        search(root->left, name);
    else
        search(root->right, name);
}

void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->name << endl;
        inorder(root->right);
    }
}

int main() {
    Node* root = NULL;
    int n;
    string name, key;

    cout << "Enter number of files: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter file name: ";
        cin >> name;
        root = insert(root, name);
    }

    cout << "\nFiles in alphabetical order:\n";
    inorder(root);

    cout << "\nEnter file name to search: ";
    cin >> key;

    search(root, key);

    return 0;
}
