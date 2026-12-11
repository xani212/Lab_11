#include <iostream>
#include <cstdlib>
#include <ctime>
#include "zagolovki.h"

using namespace std;

typedef void (*sort_function)(int*, int);

const int SORT_COUNT = 6;

const char* sort_names[SORT_COUNT] =
{
    "Bistraya",
    "Shella",
    "Piramidalnaya",
    "Prostie vstavki",
    "Binarnie vstavki",
    "Prostoy vibor"
};

void print_line()
{
    for (int i = 0; i < 100; i++) cout << '-';
    cout << endl;
}

int input_int(const char* message)
{
    int value;
    while (true)
    {
        cout << message;
        if (cin >> value) return value;

        cin.clear();                            
        char ch;
        while (cin.get(ch) && ch != '\n') { }    

        if (cin.eof()) exit(0);                 

        cout << "Oshibka vvoda! Vvedite tseloe chislo." << endl;
    }
}

void fill_random(int* mass, int n)
{
    for (int i = 0; i < n; i++)
        mass[i] = rand() % 2001 - 1000;
}

void print_array(const int* mass, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << mass[i] << '\t';
        if ((i + 1) % 10 == 0) cout << endl;
    }
    if (n % 10 != 0) cout << endl;
}

void show_action_menu()
{
    cout << "Viberite deystvie:" << endl;
    cout << "1. Sortirovka massiva po ubivaniyu." << endl;
    cout << "2. Sortirovka massiva po vozrastaniyu." << endl;
    cout << "3. Vihod." << endl;
}

void show_sort_menu()
{
    cout << "Viberite sortirovku:" << endl;
    for (int i = 0; i < SORT_COUNT; i++)
        cout << i + 1 << ". " << sort_names[i] << endl;
    cout << SORT_COUNT + 1 << ". Vihod." << endl;
}

void run_sorting(bool ascending)
{
    while (true)
    {
        show_sort_menu();
        int choice = input_int("Otvet: ");

        sort_function sort_func = nullptr;

        switch (choice)
        {
        case 1: sort_func = ascending ? quick_sort_asc           : quick_sort_desc;           break;
        case 2: sort_func = ascending ? shell_sort_asc           : shell_sort_desc;           break;
        case 3: sort_func = ascending ? heap_sort_asc            : heap_sort_desc;            break;
        case 4: sort_func = ascending ? prostye_vstavki_sort_asc : prostye_vstavki_sort_desc; break;
        case 5: sort_func = ascending ? binary_vstavki_sort_asc  : binary_vstavki_sort_desc;  break;
        case 6: sort_func = ascending ? select_sort_asc          : select_sort_desc;          break;
        case 7: return;
        default:
            cout << "Vibrannoy sortirovki net." << endl;
            print_line();
            continue;
        }

        int n = input_int("Vvedite kolichestvo elementov massiva: ");
        while (n <= 0)
        {
            cout << "Kolichestvo elementov dolzhno bit bolshe nulya!" << endl;
            n = input_int("Vvedite kolichestvo elementov massiva: ");
        }

        int* mass = new int[n];
        fill_random(mass, n);

        cout << "Vvedenniy massiv:" << endl;
        print_array(mass, n);
        print_line();

        sort_func(mass, n);

        cout << "Otsortirovanniy massiv (" << sort_names[choice - 1]
             << (ascending ? ", po vozrastaniyu):" : ", po ubivaniyu):") << endl;
        print_array(mass, n);
        print_line();

        delete[] mass;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    while (true)
    {
        show_action_menu();
        int action = input_int("Otvet: ");

        switch (action)
        {
        case 1:
            run_sorting(false);
            break;
        case 2:
            run_sorting(true);
            break;
        case 3:
            cout << "Rabota zavershena." << endl;
            return 0;
        default:
            cout << "Vibrannogo deystviya net." << endl;
            print_line();
            break;
        }
    }
}