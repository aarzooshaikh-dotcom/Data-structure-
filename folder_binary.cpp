#include <iostream>
using namespace std;
struct folder
{
string name;
folder*left,*right;
};
folder*createfolder(string name)
{
  folder*newfolder = new folder;
  newfolder->name = name;
  newfolder->left = NULL;
  newfolder->right = NULL;
  return newfolder;
}
void preorder(folder*root)
{
  if (root == NULL)
    return;
  cout<<root->name<<"";
  preorder(root->left);
  preorder(root->right);
}
void searchfolder(folder*root,string key)
{
  if(root == NULL)
    return;
  if(root->name==key)
    cout<<"Folder found!";
  else
  {
    searchfolder(root->left,key);
    searchfolder(root->right,key);
  }
}
int main()
{
  folder*root=createfolder("Main");
  root->left=createfolder("Document");
  root->right=createfolder("Pictures");
  root->left->left=createfolder("Assignments");
  root->left->right=createfolder("Notes");
  cout<<"Folder structure:";
  preorder(root);
  cout<<"\n\nSearching for Notes:";
  searchfolder(root,"Notes");
  return 0;
}
