#include <iostream>
using namespace std;

//по возрастанию
void shell_sort_asc(int* mass, int n)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
    {
        for (int i = gap; i < n; i++)
        {
            int tmp = mass[i];
            int j = i;
            while (j >= gap && mass[j - gap] > tmp)
            {
                mass[j] = mass[j - gap];
                j -= gap;
            }
            mass[j] = tmp;
        }
    }
}

//по убыванию
void shell_sort_desc(int* mass, int n)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
    {
        for (int i = gap; i < n; i++)
        {
            int tmp = mass[i];
            int j = i;
            while (j >= gap && mass[j - gap] < tmp)
            {
                mass[j] = mass[j - gap];
                j -= gap;
            }
            mass[j] = tmp;
        }
    }
}