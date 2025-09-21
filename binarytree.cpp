#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node*left;
    node*right;
    //constructor
    node(int d){
        this->data=d;
        this->left=nullptr;
        this->right=nullptr;

    }
};
node* buildtree(node*root){
    cout<<"enter the data:"<<endl;
    int data;
    cin>>data;
    root=new node(data);
    if(data==-1){
        return NULL;
    }
cout<<"enter the data for inserting in left of"<<data<<endl;
root->left=buildtree(root->left);
cout<<"enter the data for inserting in right of"<<data<<endl;
root->right=buildtree(root->right);

return root;

}
void levelordertraversal(node*root){
    queue<node*>q;
    q.push(root);
    q.push(nullptr);
    while(!q.empty()){
        node*temp=q.front();
         
        q.pop();
        if(temp==nullptr){
            //purana level complete traverse ho gya h
            cout<<endl;
            if(!q.empty()){
                //queue has still some child nodes
                q.push(NULL);

            }

        }
        else{
            cout<<temp->data<<" ";
       
        if(temp->left){
            q.push(temp->left);

        }
        if(temp->right){
            q.push(temp->right);
        }
    }
    }

}
void inordertraversal(node*root){
    //base case
    if(root==nullptr){
        return ;
    }
    inordertraversal(root->left);
    cout<<root->data<<" ";
    inordertraversal(root->right);

}
void preordertraversal(node*root){
    //base case
    if(root==nullptr){
        return ;
    }
     cout<<root->data<<" ";
    preordertraversal(root->left);
   
    preordertraversal(root->right);

}
void postordertraversal(node*root){
    //base case
    if(root==nullptr){
        return ;
    }
    postordertraversal(root->left);
   
    postordertraversal(root->right);
     cout<<root->data<<" ";

}
node*buildtreefronlevelorder(node* &root){
    queue<node*>q;
    cout<<"enter the data for root"<<endl;
    int data;
    cin>>data;
    root=new node(data);
    q.push(root);
    while(!q.empty()){
        node*temp=q.front();
        q.pop();
        cout<<"enter left node for: "<<temp->data<<endl;
        int leftdata;
        
        cin>>leftdata;
        if(leftdata!=-1){
            temp->left=new node(leftdata);
            q.push(temp->left); 
        }
         cout<<"enter right node for: "<<temp->data<<endl;
        int rightdata;
        cin>>rightdata;
         if(rightdata!=-1){
            temp->right=new node(rightdata);
            q.push(temp->right); 
        }
    }


}

int main(){
node*root=nullptr;
buildtreefronlevelorder(root);
// 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
//creating a tree
/*root=buildtree(root);
cout<<"printing the level order traversal output"<<endl;
levelordertraversal(root);
cout<<"printing the inorder traversal ";
inordertraversal(root);
cout<<"printing the preorder traversal ";
preordertraversal(root);
cout<<"printing the postorder traversal ";
postordertraversal(root);
*/
levelordertraversal(root);

}