
#include <stdio.h>
void merge(int a[], int low, int mid, int high)
{
    int temp[100];
    int i = low, j = mid + 1, k = low;
    while(i <= mid && j <= high)
    {
        if(a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }
    while(i <= mid)
        temp[k++] = a[i++];
    while(j <= high)
        temp[k++] = a[j++];

    for(i = low; i <= high; i++)
        a[i] = temp[i];
}
void mergeSort(int a[], int low, int high)
{
    if(low < high)
    {
        int mid = (low + high) / 2;
        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}
int main()
{
    int a[100], n;
    int count = 1, majority = 0;
int i;
    printf("Enter array size: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    mergeSort(a, 0, n - 1);
    for(i = 1; i < n; i++)
    {
        if(a[i] == a[i - 1])
            count++;
        else
            count = 1;
        if(count > n / 2)
        {
            majority = 1;
            break;
        }
    }
    if(majority)
        printf("Majority = %d", a[n / 2]);
    else
        printf("No majority");
    return 0;
}

