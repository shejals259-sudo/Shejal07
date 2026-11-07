
#include <stdio.h>
int comparisons = 0;
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int median(int a[], int low, int high)
{
    int mid = (low + high) / 2;
    comparisons++;
    if(a[low] > a[mid])
        swap(&a[low], &a[mid]);
    comparisons++;
    if(a[low] > a[high])
        swap(&a[low], &a[high]);
    comparisons++;
    if(a[mid] > a[high])
        swap(&a[mid], &a[high]);
    return mid;
}

int partition(int a[], int low, int high)
{
    int p = median(a, low, high);
int j;
    swap(&a[p], &a[high]);
    int pivot = a[high];
    int i = low - 1;
    for( j = low; j < high; j++)
    {
        comparisons++;
        if(a[j] <= pivot)
        {
            i++;
            swap(&a[i], &a[j]);
        }
    }
    swap(&a[i + 1], &a[high]);
    return i + 1;
}
void quickSort(int a[], int low, int high)
{
    if(low < high)
    {
        int p = partition(a, low, high);

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}
int main()
{
    int n,i, a[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    quickSort(a, 0, n - 1);
    printf("Sorted array: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\nComparisons: %d", comparisons);
    return 0;
}

