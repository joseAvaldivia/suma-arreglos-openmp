#include <iostream>
#include <omp.h>

using namespace std;

#define N 1000
#define chunk 50
#define mostrar 100

void imprimeArreglo(int* arreglo);

int main() {
    int a[N], b[N], c[N];
    int i;

    
    for (i = 0; i < N; i++) {
        a[i] = i;
        b[i] = i * 2;
    }

    
#pragma omp parallel for shared(a, b, c) private(i) schedule(static, chunk)
    for (i = 0; i < N; i++) {
        c[i] = a[i] + b[i];
    }

    cout << "Arreglo A:\n";
    imprimeArreglo(a);

    cout << "\nArreglo B:\n";
    imprimeArreglo(b);

    cout << "\nArreglo C (A+B):\n";
    imprimeArreglo(c);

    return 0;
}

void imprimeArreglo(int* arreglo) {
    for (int i = 0; i < mostrar; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;
}
