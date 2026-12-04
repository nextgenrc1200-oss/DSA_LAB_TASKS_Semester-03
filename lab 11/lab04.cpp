#include<iostream>           //header
using namespace std;

struct BSTNode{
int data;                   //Structure
BSTNode* left;
BSTNode* right;
};

BSTNode* Create(int data)
{
    BSTNode* newNode = new BSTNode;             //decleration
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;

return newNode;
}

BSTNode* Insert(BSTNode* root, int data)            //insert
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
if(root == NULL){                                //min
    return NULL;
}
while(root->left!=NULL){
    root=root->left;
}
return root;
}

BSTNode* Delete(BSTNode* root, int data)                 //delete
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
{                                                     //traversal postorder
if(root != NULL){
    Inorder(root->left);
    Inorder(root->right);
    cout<<root->data<<" ";

}
}

int main(){
    BSTNode* root = NULL;

    root = Insert(root, 12);
    root = Insert(root, 21);
    root = Insert(root, 13);
    root = Insert(root, 41);
    root = Insert(root, 15);
    root = Insert(root, 61);
    root = Insert(root, 17);
    root = Insert(root, 81);
    root = Insert(root, 19);
    root = Insert(root, 51);
    root = Insert(root, 67);

    cout<<"Static Values ";
    Inorder(root);
    cout << endl;


    cout<<"Deleting Selected Value... ";
    root = Delete(root, 15);

    cout<<"\nAfter deleting value ";
    Inorder(root);
    cout << endl;

    return 0;

}
