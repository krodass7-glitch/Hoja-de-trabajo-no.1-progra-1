#include <iostream>

using namespace std;

int main() {
    float notas[5];
    float Temp;

    // 1 y 2. Solicitar las 5 notas y guardarlas en el arreglo
    cout << "Ingrese las 5 notas:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Nota " << i + 1 << ": ";
        cin >> notas[i];
    }

    // 3. Ordenar de menor a mayor usando Bubble Sort
    // El primer ciclo recorre el arreglo varias veces
    for (int i = 0; i < 4; i++) {
        // El segundo ciclo compara los elementos adyacentes
        for (int j = 0; j < 4 - i; j++) {
            if (notas[j] > notas[j + 1]) {
                // Intercambio de valores 
                Temp = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = Temp;
            }
        }
    }

    // 4. Mostrar notas ordenadas
    cout << "\nNotas ordenadas de menor a mayor:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << notas[i] << " ";
    }
    cout << endl;

    return 0;
}