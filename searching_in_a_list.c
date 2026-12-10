#include <stdio.h>

int main(void)
{
    int a[100], n, i, search_element, found = 0;
    int *p;

    
    p = a;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
      
        scanf("%d", p + i); 
    }

    printf("Enter the element to search: ");
    scanf("%d", &search_element);

    
    for(i = 0; i < n; i++)
    {
        
        if(*(p + i) == search_element)
        {
            found = 1;
            printf("Element %d found at position (index): %d\n", search_element, i);
            break; 
        }
    }

    if(!found)
    {
        printf("Element %d not found in the array.\n", search_element);
    }

    return 0;
}











