// ============================================================================
// 1. #include y constantes acordadas (No modificar sin avisar al grupo)
// ============================================================================
#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>

using namespace std;

const int MAX = 20;           // Tamano maximo permitido del tablero
const int MAX_HISTORIAL = 50; // Maximo de partidas guardadas en sesion

// Simbolos unificados para el tablero visible y oculto
const char OCULTO  = '#'; // Casilla cerrada
const char BANDERA = 'F'; // Casilla marcada con bandera
const char MINA    = '*'; // Mina real o revelada al perder
const char VACIO   = '0'; // Casilla sin minas adyacentes

// ============================================================================
// 2. Prototipos de funciones (contrato - Firmas fijas para todos)
// ============================================================================
// Bloque Sal
void inicializarTableros(char oculto[MAX][MAX], char visible[MAX][MAX], int filas, int cols);
void colocarMinas(char oculto[MAX][MAX], int filas, int cols, int totalMinas);
void calcularAdyacencias(char oculto[MAX][MAX], int filas, int cols);

// Bloque Fran
string pedirNombre();
void pedirJugada(char visible[MAX][MAX], int filas, int cols, char& accion, int& f, int& c);

// Bloque Adri
void mostrarEncabezado(string nombre, int banderasRestantes, int turnos);
void mostrarTablero(char visible[MAX][MAX], int filas, int cols);
void mostrarInstrucciones();

// Bloque Guille
bool revelarCasilla(char oculto[MAX][MAX], char visible[MAX][MAX], int filas, int cols, int f, int c);
void alternarBandera(char visible[MAX][MAX], int f, int c, int& banderasRestantes);
bool verificarVictoria(char oculto[MAX][MAX], char visible[MAX][MAX], int filas, int cols);

// Bloque Nat
void registrarPartida(string nombres[], string resultados[], int turnosHist[], int& totalHist, string nombre, bool gano, int turnos);
void mostrarHistorial(string nombres[], string resultados[], int turnosHist[], int totalHist);

// Bloque Vic
void elegirDificultad(int& filas, int& cols, int& totalMinas);

// ============================================================================
// 3. INICIO BLOQUE SAL (Arquitecto del tablero)
// ============================================================================
void inicializarTableros(char oculto[MAX][MAX], char visible[MAX][MAX], int filas, int cols) {
    // TODO: Sal implementa aqui
}

void colocarMinas(char oculto[MAX][MAX], int filas, int cols, int totalMinas) {
    // TODO: Sal implementa aqui
}

void calcularAdyacencias(char oculto[MAX][MAX], int filas, int cols) {
    // TODO: Sal implementa aqui
}
// FIN BLOQUE SAL

// ============================================================================
// 4. INICIO BLOQUE FRAN (Validacion y cadenas)
// ============================================================================
string pedirNombre() {
    string nombre;
    while (true) {
        cout << "Ingresa tu nombre de jugador: ";
        getline(cin >> ws, nombre);
        if (!nombre.empty()) {
            return nombre;
        }
        cout << "Error: El nombre no puede estar vacio. Intenta de nuevo.\n";
    }
}

void pedirJugada(char visible[MAX][MAX], int filas, int cols, char& accion, int& f, int& c) {
    string entradaAccion;
    bool jugadaValida = false;

    while (!jugadaValida) {
        cout << "\nElige accion ([R] Revelar casilla / [F] Poner o quitar bandera): ";
        cin >> entradaAccion;

        if (entradaAccion.length() == 1) {
            accion = toupper(entradaAccion[0]);
        } else {
            accion = ' ';
        }

        if (accion != 'R' && accion != 'F') {
            cout << "Error: Accion invalida. Escribe 'R' para revelar o 'F' para bandera.\n";
            continue;
        }

        cout << "Ingresa fila (0 a " << filas - 1 << ") y columna (0 a " << cols - 1 << "): ";
        if (!(cin >> f >> c)) {
            cout << "Error: Debes ingresar numeros enteros para fila y columna.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        if (f < 0 || f >= filas || c < 0 || c >= cols) {
            cout << "Error: Coordenadas fuera de rango. Intenta de nuevo.\n";
        } else if (visible[f][c] != OCULTO && visible[f][c] != BANDERA) {
            cout << "Error: Esa casilla ya esta descubierta. Elige otra.\n";
        } else if (accion == 'R' && visible[f][c] == BANDERA) {
            cout << "Error: Hay una bandera en esa casilla. Quitala primero con 'F'.\n";
        } else {
            jugadaValida = true;
        }
    }
}
// FIN BLOQUE FRAN

// ============================================================================
// 5. INICIO BLOQUE ADRI (Interfaz en consola UI)
// ============================================================================
void mostrarEncabezado(string nombre, int banderasRestantes, int turnos) {
    // TODO: Adri implementa aqui
}

void mostrarTablero(char visible[MAX][MAX], int filas, int cols) {
    // TODO: Adri implementa aqui
}

void mostrarInstrucciones() {
    // TODO: Adri implementa aqui
}
// FIN BLOQUE ADRI

// ============================================================================
// 6. INICIO BLOQUE GUILLE (Logica de las jugadas)
// ============================================================================
bool revelarCasilla(char oculto[MAX][MAX], char visible[MAX][MAX], int filas, int cols, int f, int c) {
    // TODO: Guille implementa aqui
    return true;
}

void alternarBandera(char visible[MAX][MAX], int f, int c, int& banderasRestantes) {
    // TODO: Guille implementa aqui
}

bool verificarVictoria(char oculto[MAX][MAX], char visible[MAX][MAX], int filas, int cols) {
    // TODO: Guille implementa aqui
    return false;
}
// FIN BLOQUE GUILLE

// ============================================================================
// 7. INICIO BLOQUE NAT (Historial, pruebas e integracion)
// ============================================================================
void registrarPartida(string nombres[], string resultados[], int turnosHist[], int& totalHist, string nombre, bool gano, int turnos) {
    // TODO: Nat implementa aqui
}

void mostrarHistorial(string nombres[], string resultados[], int turnosHist[], int totalHist) {
    // TODO: Nat implementa aqui
}
// FIN BLOQUE NAT

// ============================================================================
// 8. INICIO BLOQUE VIC (Menus y flujo del juego - incluye main)
// ============================================================================
void elegirDificultad(int& filas, int& cols, int& totalMinas) {
    // TODO: Vic implementa aqui
    filas = 8;
    cols = 8;
    totalMinas = 10;
}

int main() {
    // TODO: Vic implementa el menu principal y bucle del juego aqui
    cout << "Plantilla base de Buscaminas cargada correctamente.\n";
    return 0;
}
// FIN BLOQUE VIC
