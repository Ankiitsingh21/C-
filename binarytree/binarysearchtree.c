#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};
void preordertraversal(struct Node*root)
{
    if(root!=NULL)
    {
        printf("%d\n",root->data);
        preordertraversal(root->left);
        preordertraversal(root->right);
    }
    return;
}
void inordertraversal(struct Node*root)
{
    if(root!=NULL)
    {
        preordertraversal(root->left);
        printf("%d\n",root->data);
        preordertraversal(root->right);
    }
    return;
}
void postordertraversal(struct Node*root)
{
    if(root!=NULL)
    {
        preordertraversal(root->left);
        preordertraversal(root->right);
        printf("%d\n",root->data);;
    }
    return;
}
bool search(struct Node*root,int key)
{
    //base class
    if(root==NULL)
    {
        return false;
    }
    if(root->data==key)
    {
        return true;
    }
    //recusrive relation
    bool ansleft = search(root->left,key);
    bool ansright = search(root->right,key);
    return ansleft||ansright;
}
struct Node *insertdata(struct Node*root,int data)
{
    if(root==NULL)
    {
        struct Node *newnode=(struct Node*)malloc(sizeof(struct Node));
        newnode->data=data;
        newnode->left=NULL;
        newnode->right=NULL;
        return newnode;
    }
    if(data>root->data)
    {
        root->right=insertdata(root->right,data);
    }
    if(data<root->data)
    {
        root->left=insertdata(root->left,data);
    }
    return root;
}
struct Node *deleteatindex(struct Node*root,int key)
{
    if(root==NULL)
    {
        return root;
    }
    if(key<root->data)
    {
        root->left=deleteatindex(root->left,key);
    }
    else if(key>root->data)
    {
        root->right=deleteatindex(root->right,key);
    }
    else
    {
        //case for leaf node and the node which have only one child;
        if(root->left==NULL)
        {
            struct Node *temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right==NULL)
        {
            struct Node*temp = root->left;
            free(root);
            return temp;
        }
        //case for node which have 2 child;ṭ
        else
        {
            struct Node *current=root->right;
            while(current->left!=NULL)
            {
                current=current->left;
            }
            root->data=current->data;
            root -> right=deleteatindex(root->right,current->data);
        }
    }
    return root;
}
bool findbinarysearchtreeornot(struct Node *current)
{
    //empty tree is bst
    if(current==NULL)
    {
        return true;
    }
        if(current->left!=NULL&&current->left->data>=current->data)
        {
            return false;
        }
        if(current->right!=NULL&&current->right->data<=current->data)
        {
            return false;
        }
        if(!findbinarysearchtreeornot(current->left)||!findbinarysearchtreeornot(current->right))
        {
            return false;
        }
        return true;
}
int main()
{
    struct Node *current = (struct Node*)malloc(sizeof(struct Node));
    struct Node *node1 = (struct Node*)malloc(sizeof(struct Node));
    struct Node *node2 = (struct Node*)malloc(sizeof(struct Node));
    struct Node *node3 = (struct Node*)malloc(sizeof(struct Node));
    struct Node *node4 = (struct Node*)malloc(sizeof(struct Node));

    
    //for current node;
    current->data = 8;
    current->left = node1;
    current->right = node2;
    //current left side for node 1;
    node1->data = 6;
    node1->left = node3;
    node1->right = NULL;
    //current right side for node 2;
    node2->data = 10;
    node2->left = NULL;
    node2->right = node4;
    //side of node 1,node 3;
    node3->data = 1;
    node3->left = NULL;
    node3->right = NULL;
    //side of node 2,node 4;
    node4->data = 15;
    node4->left = NULL;
    node4->right = NULL;
    printf("Preorder traversal \nNLR\n");
    preordertraversal(current);
    printf("\n inorder traversal \nLNR\n");
    inordertraversal(current);
    printf("\n postorder traversal \nLRN\n");
    postordertraversal(current);
    int key;
    printf("Enter element to search\n");
    scanf("%d",&key);
    bool ans = search(current,key);
    if(ans)
    {
        printf("Element found\n");
    }
    else
    {
        printf("Element not found\n");
    }
    bool sol = findbinarysearchtreeornot(current);
    if(sol)
    {
        printf("binary search\n");
    }
    else
    {
        printf("not binary search\n");
    }
    int insert;
    printf("Enter element to insert\n");
    scanf("%d",&insert);
    current=insertdata(current,insert);
    printf("preorder traversal\n");
    preordertraversal(current);
    int delete;
    printf("Enter element to delete\n");
    scanf("%d",&delete);
    current=deleteatindex(current,delete);
    printf("preorder traversal\n");
    preordertraversal(current);
    return 0;
}