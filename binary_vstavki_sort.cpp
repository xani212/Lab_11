#include <iostream>
using namespace std;

//по возрастанию
void binary_vstavki_sort_asc(int* mass, int n)
{
    for (int i = 1; i < n; i++)
    {
        int tmp = mass[i];

        int left = 0, right = i;
        while (left < right)
        {
            int mid = (left + right) / 2;
            if (mass[mid] <= tmp) left = mid + 1;
            else                  right = mid;
        }

        for (int j = i; j > left; j--)
            mass[j] = mass[j - 1];
        mass[left] = tmp;
    }
}

//по убыванию
void binary_vstavki_sort_desc(int* mass, int n)
{
    for (int i = 1; i < n; i++)
    {
        int tmp = mass[i];

        int left = 0, right = i;
        while (left < right)
        {
            int mid = (left + right) / 2;
            if (mass[mid] >= tmp) left = mid + 1;
            else                  right = mid;
        }

        for (int j = i; j > left; j--)
            mass[j] = mass[j - 1];
        mass[left] = tmp;
    }
}