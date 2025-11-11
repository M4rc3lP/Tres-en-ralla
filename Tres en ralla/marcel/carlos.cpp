#include <iostream>
#include "carlos.h"
using namespace std;

// Inicializa el tablero con espacios vacíos
void inicializarTablero(char tablero[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            tablero[i][j] = ' ';
        }
    }
}

// Muestra el tablero por consola
void mostrarTablero(char tablero[3][3]) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << tablero[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "---+---+---\n";
    }
    cout << "\n";
}

// Cambia el turno actual
void cambiarTurno(char& turno) {
    if (turno == 'X') turno = 'O';
    else turno = 'X';
}

// Comprueba si hay ganador (filas, columnas o diagonales)
bool hayGanador(char tablero[3][3]) {
    for (int i = 0; i < 3; i++) {
        // Comprobación de filas
        if (tablero[i][0] != ' ' &&
            tablero[i][0] == tablero[i][1] &&
            tablero[i][1] == tablero[i][2])
            return true;

        // Comprobación de columnas
        if (tablero[0][i] != ' ' &&
            tablero[0][i] == tablero[1][i] &&
            tablero[1][i] == tablero[2][i])
            return true;
    }

    // Comprobación de diagonales
    if (tablero[0][0] != ' ' &&
        tablero[0][0] == tablero[1][1] &&
        tablero[1][1] == tablero[2][2])
        return true;

    if (tablero[0][2] != ' ' &&
        tablero[0][2] == tablero[1][1] &&
        tablero[1][1] == tablero[2][0])
        return true;

    return false;
}

// Comprueba si el tablero está lleno (empate)
bool tableroLleno(char tablero[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (tablero[i][j] == ' ') return false;
        }
    }
    return true;
}