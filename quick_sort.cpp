#include <iostream>
using namespace std;

void swap_quick(int &x, int &y)
{
    int temp = y;
    y = x;
    x = temp;
}

//по возрастанию
void quick_sort_asc(int* mass, int n)
{
    if (n > 1)
    {
        int pivot = mass[n / 2];
        int i = 0, j = n - 1;
        while (i <= j)
        {
            while (mass[i] < pivot)
                i++;
            while (mass[j] > pivot)
                j--;
            if (i <= j)
            {
                swap_quick(mass[i], mass[j]);
                i++;
                j--;
            }
        }
        quick_sort_asc(mass, j + 1);
        quick_sort_asc(mass + i, n - i);
    }
}

//по убыванию
void quick_sort_desc(int* mass, int n)
{
    if (n > 1)
    {
        int pivot = mass[n / 2];
        int i = 0, j = n - 1;
        while (i <= j)
        {
            while (mass[i] > pivot)
                i++;
            while (mass[j] < pivot)
                j--;
            if (i <= j)
            {
                swap_quick(mass[i], mass[j]);
                i++;
                j--;
            }
        }
        quick_sort_desc(mass, j + 1);
        quick_sort_desc(mass + i, n - i);
    }
}
