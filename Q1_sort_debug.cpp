
/*
 * Name       : M.Abdullah
 * Reg No     : L1F25BSCS0169sS
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: sortThree requires the addresses of x, y and z.
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: Initialize the pointer with the address of z.
    int* top = &z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

// FIX 3: Swap the values pointed to by a and b.
void swapPtr(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {

    // FIX 4: Compare actual values instead of pointer addresses.
    if (*a > *b) swapPtr(a, b);

    if (*b > *c) swapPtr(b, c);

    // FIX 5: Pass existing pointers directly without using &.
    if (*a > *b) swapPtr(a, b);
}

// FIX 6: Do not modify const values; simply return their sum.
int sumThree(const int* a, const int* b, const int* c) {
    return *a + *b + *c;
}
