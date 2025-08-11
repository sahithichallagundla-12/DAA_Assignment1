#include <stdio.h>

int main() 
{
    int n, key, i, flag= 0;
    printf("Enter No of elements");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++)
    {
       scanf("%d", &arr[i]);
    }
    printf("Enter the element to search");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            flag = i;
            break;
        }
    }
    if (flag != 0)
	{
      printf("Element present at %d position", flag+1);
    }  
    else {
        printf("Not found");
    }
    return 0;
}
