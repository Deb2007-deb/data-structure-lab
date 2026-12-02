#include<iostream>
using namespace std;

struct Folder
{
    string name;
    Folder*left,*right;
    
};

Folder*createFolder(string name)
{
    Folder*newFolder=new Folder;
    newFolder->name=name;
    newFolder->left=NULL;
    return newFolder;
}

void preorder(Folder*root)
{
    if (root == NULL)
    return;
    
    cout << root->name<<" ";
    preorder(root->left);
    preorder(root->right);
}

void searchFolder(Folder*root,string key)
{
    if(root = NULL)
    return;
    else
    {
        searchFolder(root->left,key);
        searchFolder(root->right,key);
        
    }
}

int main()
{
    Folder*root = createFolder("Main");
    root->left = createFolder("Documents");
    root->right = createFolder("Pictures");

    root-> left -> left = createFolder("assignments");
    root-> left -> right = createFolder("notes");
    cout<<"Folder Structure";
    preorder(root);

    cout<<"\n\nSearching For Notes:";
    searchFolder(root, "Notes");
    return 0;
}
