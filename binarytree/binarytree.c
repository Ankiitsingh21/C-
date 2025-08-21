#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct Node
{
    int data;
    struct Node*left;
    struct Node*right;
};
void preordertraversal(struct Node *current)
{
    //pre order traversal
    //NLR
    if(current!=NULL)
    {
        printf("Elements : %d \n",current->data);
        preordertraversal(current->left);
        preordertraversal(current->right);
    }
    return;
}
void inordertraversal(struct Node *current)
{
    //in order traversal;
    //LNR
    if(current!=NULL)
    {
        inordertraversal(current->left);
        printf("Elements : %d \n",current->data);
        inordertraversal(current->right);
    }
    return ;
}
void postordertraversal(struct Node *current)
{
    //post order traversal;
    //LRN
    if(current!=NULL)
    {
        postordertraversal(current->left);
        postordertraversal(current->right);
        printf("Elements : %d \n",current->data);
    }
    return ;
}
bool search(struct Node *current, int target) {
    if (current == NULL) {
        //printf("Element Not Found\n");
        return false;
    }

    if (current->data == target) {
        //printf("Element found\n");
        return true;
    }

    bool ansleft =search(current->left, target);
    bool ansright =search(current->right, target);
    return ansleft || ansright;
}
/*struct Node *createnode(int data)
{
    struct Node *n;
    n= (struct Node*)malloc(sizeof(struct Node));
    n->data=data;
    n->left=NULL;
    n->right=NULL;
}*/
struct Node *insert(struct Node *current,int data)
{
    //base class
      if(current==NULL)
    {
        struct Node*newnode = (struct Node*)malloc(sizeof(struct Node));
        newnode->data = data;
        newnode->left = NULL;
        newnode->right = NULL;
        return newnode;
    }
    //recursive relaion and proccessing;
    if(data<current->data)
    {
         current->left= insert(current->left,data);
    }
    else if(data>current->data)
    {
        current->right=insert(current->right,data);
    }
    return current;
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
    //struct Node *current= createnode(2);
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
    int target;
    printf("\nEnter the element to search\n");
    scanf("%d",&target);
    bool ans = search(current,target);
    if(ans)
    {
        printf("Element found\n");
    }
    else 
    {
        printf("Element not found\n");
    }
    int data;
    printf("Enter element to to insert\n");
    scanf("%d",&data);
    current = insert(current,data);
    preordertraversal(current);
    bool sol = findbinarysearchtreeornot(current);
    if(sol)
    {
        printf("Binary search Tree\n");
    }
    else 
    {
        printf("Not Binary Search Tree\n");
    }
    return 0;
}