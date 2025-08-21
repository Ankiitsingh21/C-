#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
//#include<math.h>
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
    int height;
};
int max(int a,int b)
{
    return (a>b)?a:b;
}
int getheight(struct Node *findheight)
{
    if(findheight==NULL)
    {
        return 0;
    }
    //printf("\n%d\n",findheight->height);
    return findheight->height;
}
struct Node *createnode(int data)
{
    struct Node *newnode =(struct Node*)malloc(sizeof(struct Node));
    newnode->left=NULL;
    newnode->right=NULL;
    newnode->data=data;
    newnode->height=1;
    return newnode;
}
int getbalancefactor(struct Node*node)
{
    if(node == NULL)
    {
        return 0;
    }
    return getheight(node->left)-getheight(node->right);
}
struct Node *leftrotate(struct Node*y)
{
    struct Node *x=y->right;
    struct Node *t1=x->left;
    x->left = y;
    y->right = t1;
    y->height = max(getheight(y->right),getheight(y->left)) + 1;
    x->height = max(getheight(x->right),getheight(x->left)) + 1;
    return x;
}
struct Node *rightrotate(struct Node*x)
{
    struct Node *y=x->left;
    struct Node *t1=y->right;
    y->right = x;
    x->left = t1;
    x->height = max(getheight(x->right),getheight(x->left)) + 1;
    y->height = max(getheight(y->right),getheight(y->left)) + 1;
    return y;
}
struct Node *findmin(struct Node *node)
{
    struct Node *current = node;
    while(current->left != NULL)
    {
        current = current->left;
    }
    return current;
}
struct Node*insertdata(struct Node *node,int data)
{
    if(node==NULL)
    {
        return createnode(data);
    }
    if(data>node->data)
    {
        node->right=insertdata(node->right,data);
    }
    if(data<node->data)
    {
        node->left=insertdata(node->left,data);
    }
    node->height = 1 + max(getheight(node->right),getheight(node->left));
    int bf = getbalancefactor(node);
    //left left case;
    if(bf>1 && data<node->left->data)
    {
        return rightrotate(node);
    }
    //right right case;
    if(bf < -1 && data> node->right->data)
    {
        return leftrotate(node);
    }
    //left right case;
    if(bf>1  && data>node->left->data)
    {
        node->left  = leftrotate(node->left);
        return rightrotate(node);
    }
    //right left rotation;
    if(bf<-1 && data< node->right->data)
    {
        node->right = rightrotate(node->right);
        return leftrotate(node);
    }
    return node;
}
struct Node *deletenode(struct Node *node, int data)
{
    if(node == NULL)
    {
          return node;
    }
    if(data > node->data)
    {
        node->right = deletenode(node->right , data);
    }
    else if(data < node->data)
    {
        node->left = deletenode(node->left , data);
    }
    else
    {
        //Node with only one child or no child;
        if(node->left == NULL)
        {
            struct Node *temp = node->right;
            free(node);
            return temp;
        }
        else if (node->right == NULL)
        {
            struct Node *temp = node->left;
            free(node);
            return temp;
        }
        //Node with two children;
        struct Node *temp =findmin(node->right);
        node->data=temp->data;
        node->right=deletenode(node->right,temp->data);
    }
    node->height = 1+ max(getheight(node->left),getheight(node->right));
    //balance factor;
    int bf = getbalancefactor(node);

    //left left case;
    if(bf > 1 && getbalancefactor(node->left)>=0)
    {
        return rightrotate(node);
    }
    
    //right right rotate;
    if(bf < -1 && getbalancefactor(node->right)<=0)
    {
        return leftrotate(node);
    }
    //left right case;
    if(bf > 1 && getbalancefactor(node->left) < 0)
    {
        node->left = leftrotate(node->left);
        return rightrotate(node);
    }
    
    //right left case;
    if(bf < -1 && getbalancefactor(node->right) > 0)
    {
        node->right=rightrotate(node->right);
        return leftrotate(node);
    }
    return node;
}
void preorder(struct Node* node) {
    if (node != NULL) {
        printf("%d ", node->data);
        preorder(node->left);
        preorder(node->right);
    }
}
int main() {
    struct Node* root = NULL;

    int size;
    printf("\nEnter how many nodes you want to insert\n");
    scanf("%d", &size);
    for (int i = 0; i < size; i++) {
        int data;
        printf("Enter element\n");
        scanf("%d", &data);
        root = insertdata(root, data);
    }

    /*node = insertdata(node , 10);
    node = insertdata(node , 20);
    node = insertdata(node , 30);
    node = insertdata(node , 5);
    node = insertdata(node , 15);
    node = insertdata(node , 25);
    node = insertdata(node , 35);*/
      
    
    printf("\nPreorder traversal of the AVL tree: \n");
    preorder(root);
    
    int dlt;
    printf("\nEnter which element you want to delete\n");
    scanf("%d", &dlt);
    root = deletenode(root, dlt);
    
    printf("\nPreorder traversal of the AVL tree: \n");
    preorder(root);
    return 0;
}