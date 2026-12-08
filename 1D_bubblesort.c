//program to implement bubble sorting in 1D array
#include<stdio.h>
int main()
{
    int a[50], n, temp=0;
    printf("Enter the number of elements in an array: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(int i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    // printing the array before sorting
    for(int i=0; i<n; i++)
    {
        printf("%4d", a[i]);
    }

    // logic for bubble sort
    for(int i=0; i<n-1; i++)// loop for number of pass
    {
        for(int j=0; j<n-1-i; j++)// loop for number of comparisons in each pass
        {
            if(a[j]>a[j+1])
            {
                // swapping the numbers 
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    // printing the array after sorting
    printf("\n");
    for(int i=0; i<n; i++)
    {
        printf("%4d", a[i]);
    }

    return 0;
}