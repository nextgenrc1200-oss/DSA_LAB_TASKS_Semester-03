#include<iostream>           //header
using namespace std;

struct BSTNode{
int data;                   //Structure
BSTNode* left;
BSTNode* right;
};

BSTNode* Create(int data)
{
    BSTNode* newNode = new BSTNode;
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;

return newNode;
}

BSTNode* Insert(BSTNode* root, int data)
{
    if(root == NULL){
        root = Create(data);
    }
    else if(data<root->data){
        root->left = Insert(root->left, data);
    }
    else if(data>root->data){
        root->right = Insert(root->right, data);
    }
    return root;
}

BSTNode* Min(BSTNode* root)
{
if(root == NULL){
    return NULL;
}
while(root->left!=NULL){
    root=root->left;
}
return root;
}

BSTNode* Delete(BSTNode* root, int data)
{
if (root == NULL){
    return root;
}
if(data<root->data){
    root->left = Delete(root->left, data);
}
else if(data>root->data){
    root->right = Delete(root->right, data); 
}
else {
    if(root->left == NULL && root->right == NULL ){
        delete root;
        return NULL;
    }
    else if(root->left==NULL){
        BSTNode* temp = root->right;
        delete root;
        return temp;
    }
    else if(root->right==NULL){
        BSTNode* temp = root->left;
        delete root;
        return temp;
    }
    else
    {
        BSTNode* temp = Min(root->right);
        root->data = temp->data;
        root->right = Delete(root->right, temp->data);
    }
}
return root;
}

void Inorder(BSTNode* root)
{
if(root != NULL){
    Inorder(root->left);
    cout<<root->data<<" ";
    Inorder(root->right);
}
}

int main(){
    BSTNode* root = NULL;
    int choice, value;

    while(true) {
        cout << "\n===== BINARY SEARCH TREE MENU =====" << endl;
        cout << "1. Insert a Value" << endl;
        cout << "2. Delete a Value" << endl;
        cout << "3. Display Tree (Inorder Sorted)" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice (1-4): ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter an integer to insert: ";
            cin >> value;
            root = Insert(root, value);
            cout << value << " successfully inserted!" << endl;
        } 
        else if (choice == 2) {
            cout << "Enter the value you want to delete: ";
            cin >> value;
            root = Delete(root, value);
            cout << "Process completed. Check the tree to verify deletion." << endl;
        } 
        else if (choice == 3) {
            cout << "Current Tree Values: ";
            if (root == NULL) {
                cout << "[Tree is empty]";
            } else {
                Inorder(root);
            }
            cout << endl;
        } 
        else if (choice == 4) {
            cout << "Exiting program. Goodbye!" << endl;
            break;
        } 
        else {
            cout << "Invalid choice! Please select an option between 1 and 4." << endl;
        }
    }

    return 0;
}
