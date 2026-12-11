#include <iostream>
using namespace std;

static void swap_heap(int& x, int& y)
{
    int temp = y;
    y = x;
    x = temp;
}

static void sift_down_max(int* mass, int n, int root)
{
    int largest = root;
    int left  = 2 * root + 1;
    int right = 2 * root + 2;

    if (left  < n && mass[left]  > mass[largest]) largest = left;
    if (right < n && mass[right] > mass[largest]) largest = right;

    if (largest != root)
    {
        swap_heap(mass[root], mass[largest]);
        sift_down_max(mass, n, largest);
    }
}


static void sift_down_min(int* mass, int n, int root)
{
    int smallest = root;
    int left  = 2 * root + 1;
    int right = 2 * root + 2;

    if (left  < n && mass[left]  < mass[smallest]) smallest = left;
    if (right < n && mass[right] < mass[smallest]) smallest = right;

    if (smallest != root)
    {
        swap_heap(mass[root], mass[smallest]);
        sift_down_min(mass, n, smallest);
    }
}

//по возрастанию
void heap_sort_asc(int* mass, int n)
{

    for (int root = n / 2 - 1; root >= 0; root--)
        sift_down_max(mass, n, root);

    for (int end = n - 1; end > 0; end--)
    {
        swap_heap(mass[0], mass[end]);
        sift_down_max(mass, end, 0);
    }
}

//по убыванию
void heap_sort_desc(int* mass, int n)
{
    for (int root = n / 2 - 1; root >= 0; root--)
        sift_down_min(mass, n, root);


    for (int end = n - 1; end > 0; end--)
    {
        swap_heap(mass[0], mass[end]);
        sift_down_min(mass, end, 0);
    }
}