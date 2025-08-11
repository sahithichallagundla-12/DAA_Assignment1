#include <stdio.h>

int binarySearchRecursive(int arr[], int left, int right, int key) 
{
    if (left > right)
	{
    	return -1;  
	}
    int mid = left + (right - left) / 2;
    if (arr[mid] == key)
        return mid; 
    else if (arr[mid] < key)
        return binarySearchRecursive(arr, mid + 1, right, key); 
    else
        return binarySearchRecursive(arr, left, mid - 1, key);  
}

int main() {
    int n, key, i;
    printf("Enter No of elements");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++)
    {
       scanf("%d", &arr[i]);
    }
    printf("Enter the element to search");
    scanf("%d", &key);

    int result = binarySearchRecursive(arr, 0, n - 1, key);

    if (result != -1)
        printf("Element %d found at index %d\n", key, result);
    else
        printf("Element %d not found\n", key);

    return 0;
}

