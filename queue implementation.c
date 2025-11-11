#include <stdio.h>
#define MAX 50
int queue_arr[MAX];
int rear = -1;
int front = 0;

display()
{
    int i;
    if (front == 0)
        printf("Queue is empty \n");
    else
    {
        printf("Queue is : \n");
        for (i = front; i <= rear; i++)
            printf("%d ", queue_arr[i]);
        printf("\n");
    }
}
main()
{
    int choice;
    while (1)
    {
        printf("1.Insert \n");
        printf("2.Delete\n");
        printf("3.Display \n");
        printf("4.Exit \n");
        printf("Enter your choice : ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(choice);
            default:
                printf("Invalid choice \n");
        }
    }
}
insert()
{
    int item;
    if (rear == MAX - 1)
        printf("Overflow \n");
    else
    {
        if (front == -1)
            front = 0;
        printf("Insert the element in queue : ");
        scanf("%d", &item);
        rear = rear + 1;
        queue_arr[rear] = item;
    }
}

delete()
{
    if (front == -1 || front > rear)
    {
        printf("Underflow \n");
        return;
    }
    else
    {
        printf("Deleted Element is : %d\n", queue_arr[front]);
        front = front + 1;
    }
}
