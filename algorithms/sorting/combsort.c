#include <stdio.h>
#include <stdlib.h>

int newgap(int gap)
{
    gap = (gap * 10) / 13;
    if (gap == 9 || gap == 10)
        gap = 11;
    if (gap < 1)
        gap = 1;
    return gap;
}

void combsort(int a[], int aSize)
{
    int gap = aSize;
    int temp, i;
    for (;;)
    {
        gap = newgap(gap);
        int swapped = 0;
        for (i = 0; i < aSize - gap; i++)
        {
            int j = i + gap;
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
                swapped  =  1;
            }
        }
        if (gap == 1 && !swapped)
            break;
    }
}

int main ()
{
    int numbers[] = { 1, 10, 9, 7, 3, 0, 2, 4, 5, 6, 8, 11 };
    int i, n = 12;

    combsort(numbers, n);
    for (i = 0; i < n; i++) 
        printf("%d ", numbers[i]);
    printf("\n");

    return 0;
}