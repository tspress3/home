#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void create(int*& arr, int size) {
    arr = new int[size];
}

void fill(int* arr, int size) {
    for (int i = 0; i < size; i++)
        arr[i] = rand() % 100;
}

void print(int* arr, int size) {
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void del(int*& arr) {
    delete[] arr;
    arr = nullptr;
}

void push_back(int*& arr, int& size, int x) {
    int* tmp = new int[size + 1];
    for (int i = 0; i < size; i++)
        tmp[i] = arr[i];
    tmp[size] = x;
    delete[] arr;
    arr = tmp;
    size++;
}

void insert(int*& arr, int& size, int x, int index) {
    int* tmp = new int[size + 1];
    for (int i = 0; i < index; i++)
        tmp[i] = arr[i];
    tmp[index] = x;
    for (int i = index; i < size; i++)
        tmp[i + 1] = arr[i];
    delete[] arr;
    arr = tmp;
    size++;
}

void remove_at(int*& arr, int& size, int index) {
    int* tmp = new int[size - 1];
    for (int i = 0; i < index; i++)
        tmp[i] = arr[i];
    for (int i = index + 1; i < size; i++)
        tmp[i - 1] = arr[i];
    delete[] arr;
    arr = tmp;
    size--;
}

int main() {
    srand(time(0));
    int size = 5;
    int* ptr = nullptr;

    create(ptr, size);
    fill(ptr, size);
    cout << "Массив: ";
    print(ptr, size);

    push_back(ptr, size, 100);
    print(ptr, size);

    insert(ptr, size, 55, 2);
    print(ptr, size);

    remove_at(ptr, size, 1);
    print(ptr, size);

    del(ptr);
    return 0;
}