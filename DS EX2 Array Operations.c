#include <stdio.h>
int main()
{
    int a[50], n, i;
    int choice, pos, value;
    int found;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    do
    {
        printf("\n1. Traverse");
        printf("\n2. Insert");
        printf("\n3. Delete");
        printf("\n4. Search");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                printf("Array Elements: ");

                for(i=0; i<n; i++)
                {
                    printf("%d ", a[i]);
                }

                break;

            case 2:

                printf("Enter position: ");
                scanf("%d", &pos);

                printf("Enter value: ");
                scanf("%d", &value);

                for(i=n; i>pos; i--)
                {
                    a[i]=a[i-1];
                }

                a[pos]=value;
                n++;

                printf("Array after insertion: ");

                for(i=0; i<n; i++)
                {
                    printf("%d ", a[i]);
                }

                break;

            case 3:

                printf("Enter position to delete: ");
                scanf("%d", &pos);

                for(i=pos; i<n-1; i++)
                {
                    a[i]=a[i+1];
                }

                n--;

                printf("Array after deletion: ");

                for(i=0; i<n; i++)
                {
                    printf("%d ", a[i]);
                }

                break;

            case 4:

                printf("Enter element to search: ");
                scanf("%d", &value);

                found=0;

                for(i=0; i<n; i++)
                {
                    if(a[i]==value)
                    {
                        printf("Element found at position %d", i+1);
                        found=1;
                        break;
                    }
                }

                if(found==0)
                {
                    printf("Element not found");
                }

                break;

            case 5:

                printf("Program End");
                break;

            default:

                printf("Invalid Choice");
        }

    }while(choice!=5);

    return 0;
}

