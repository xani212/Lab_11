#ifndef ZAGOLOVKI_H
#define ZAGOLOVKI_H

// Быстрая сортировка (quick_sort.cpp)
void quick_sort_asc(int* mass, int n);
void quick_sort_desc(int* mass, int n);

// Сортировка Шелла (shell_sort.cpp)
void shell_sort_asc(int* mass, int n);
void shell_sort_desc(int* mass, int n);

// Пирамидальная сортировка (heap_sort.cpp)
void heap_sort_asc(int* mass, int n);
void heap_sort_desc(int* mass, int n);

// Простые вставки (prostye_vstavki_sort.cpp)
void prostye_vstavki_sort_asc(int* mass, int n);
void prostye_vstavki_sort_desc(int* mass, int n);

// Бинарные вставки (binary_vstavki_sort.cpp)
void binary_vstavki_sort_asc(int* mass, int n);
void binary_vstavki_sort_desc(int* mass, int n);

// Простой выбор (select_sort.cpp)
void select_sort_asc(int* mass, int n);
void select_sort_desc(int* mass, int n);

#endif // ZAGOLOVKI_H