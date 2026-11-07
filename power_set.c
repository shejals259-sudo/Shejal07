
#include <stdio.h>
int a[100];
int count = 0;
int i;
void powerSet(int index, int n)
{
    if(index == n)
    {
        printf("{ ");
        for(i = 0; i < n; i++)
        {
            if(a[i] == 1)
                printf("%d ", i + 1);
        }
        printf("}\n");
        count++;
        return;
    }
    a[index] = 0;
    powerSet(index + 1, n);
    a[index] = 1;
    powerSet(index + 1, n);
}
int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    powerSet(0, n);
    printf("Total subsets = %d", count);
    return 0;
}

