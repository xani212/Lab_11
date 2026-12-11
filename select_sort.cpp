#include <iostream>
using namespace std;

void swap_select(int &x, int &y)
{
    int temp = y;
    y = x;
    x = temp;
}

//по возрастанию
void select_sort_asc(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min_i = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] < mass[min_i])
                min_i = j;
        swap_select(mass[i], mass[min_i]);
    }
}

//по убыванию
void select_sort_desc(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int max_i = i;
        for (int j = i + 1; j < n; j++)
            if (mass[j] > mass[max_i])
                max_i = j;
        swap_select(mass[i], mass[max_i]);
    }
}
