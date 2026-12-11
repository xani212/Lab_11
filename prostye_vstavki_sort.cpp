#include <iostream>
using namespace std;

//по возрастанию
void prostye_vstavki_sort_asc(int* mass, int n)
{
    for (int i = 1; i < n; i++)
    {
        int tmp = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] > tmp)
        {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = tmp;
    }
}

//по убыванию
void prostye_vstavki_sort_desc(int* mass, int n)
{
    for (int i = 1; i < n; i++)
    {
        int tmp = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] < tmp)
        {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = tmp;
    }
}
