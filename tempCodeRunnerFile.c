void search(struct Node *head,int search)
{
    struct Node *current =head;
    while(current!=NULL)
    {
        if(current->data==search)
        {
            printf("Element found ");
        }
        current=current->next;
    }
    if(current==NULL)
    {
        printf("Element not found");
    }
}