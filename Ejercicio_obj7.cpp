

/*Ejercicio tratado de realizar con ayuda de inteligencia artificial, el promt utilizado 
fue ayudar a crear un programa en lenguaje c++ Realizar un programa en C++ de búsqueda, 
tal que a partir de números enteros introducidos continuamente (entre 1 y 50), determine 
si se encuentran en la estructura y en cuál de las urnas se encuentra. Si el número no está,
 deberá emitir el mensaje.
*/

/*conclución: profesor yo siento que se expresar bien los bucles, los arreglos, hasta arreglos de 2 dimensiones tipo matrices,
como recorrerlos pero me cuesta aplicarle la logica de programacion a un problema, es decir comenzar con texto y
pasarloa codigo por eso expreso que utilice la ia para tener un camino que seguir para crear el codigo*/

#include <iostream>
using namespace std;

const int Total_urnas = 5;    //se define variables constantes del tipo entero con valor 5
const int Capacidad_urna = 10;   //se define la variable capacidad urna del tipo entero y es constante

int urnas[Total_urnas][Capacidad_urna];    // se declara una matriz, de 5 finals por 10 columnas
int cantidad[Total_urnas];   //arreglo de una sola dimension de 5 posiciones



void inicializarEstructura();
int calcularUrna(int numero);   
bool insertarNumero(int numero);
void buscarNumero(int numero);
void mostrarEstructura();



int main() {
    inicializarEstructura();    //llama a la funcion que pone en 0 el contador de urnas
                                  // opciones a elegir, se declara variable opcion con numero entero
                                  //se imprime en pantalla las variables que se tiene
    int opcion;
    cout << "SISTEMA DE URNAS 1 al 50" << endl;
    cout << "1. Insertar numeros en las urnas" << endl;
    cout << "2. Buscar un numero" << endl;
    cout << "3. Mostrar estado de las urnas" << endl;
    cout << "4. Salir" << endl;

//permite mostrar en pantalla la opcion a seleccionar

    do {
        cout << "Seleccione una opcion: " << "\n";
        cin >> opcion;


//realiza la opcion 1 permite engreso de un numero y detiene el bucle cuando el usuario escribe -1

   if (opcion == 1) {
            int numero22;
            cout << "Ingrese numeros (1-50). Ingrese -1 para terminar: " << endl;
            while (cin >> numero22 && numero22 != -1) {
                if (insertarNumero(numero22)) {
                    cout << "Numero " << numero22 << " insertado correctamente." << endl;
                } else {
                    cout << "Error: fuera de rango, repetido o urna llena." << endl;
                }
            }      //Si opcion es 2, pide un número y llama a buscarNumero
            //Si es 3, llama a mostrarEstructura. Si es 4, termina el do while.
        } 
        else if (opcion == 2) {
            int numero22;
            cout << "Ingrese el numero a buscar (1-50): ";
            cin >> numero22;
            buscarNumero(numero22);
        } 
        else if (opcion == 3) {
            mostrarEstructura();
        }

    } while (opcion != 4);

    return 0;
}
 //Recorre el arreglo cantidad desde el índice 0 hasta 4 y asigna 0 a cada posición.
void inicializarEstructura() {
    for (int i = 0; i < Total_urnas; i++) {
        cantidad[i] = 0;
    }
}
//Recibe un entero numero y devuelve el índice de la urna correspondiente mediante división entera.
int calcularUrna(int numero) {
    return (numero - 1) / 10;
}


bool insertarNumero(int numero) {
    if (numero < 1 || numero > 50) return false;

    int indiceUrna = calcularUrna(numero);  //calcula a que urna pertenece y la guarda

    for (int i = 0; i < cantidad[indiceUrna]; i++) {
        if (urnas[indiceUrna][i] == numero) {
            return false; 
        }
    }

    if (cantidad[indiceUrna] >= Capacidad_urna) return false;

    urnas[indiceUrna][cantidad[indiceUrna]] = numero;
    cantidad[indiceUrna]++;
    return true;
}

void buscarNumero(int numero) {
    if (numero < 1 || numero > 50) {
        cout << "El numero " << numero << " esta fuera del rango permitido (1-50)." << endl;
        return;
    }

    int indiceUrna = calcularUrna(numero);
    bool encontrado = false;
    int posicion = -1;

    for (int i = 0; i < cantidad[indiceUrna]; i++) {
        if (urnas[indiceUrna][i] == numero) {
            encontrado = true;
            posicion = i;
            break;
        }
    }

//Si encontrado es true, imprime la urna, calcula su rango visual 
//y muestra la posición. Si es false, avisa que no está en la estructura.

    if (encontrado) {
        cout << "El numero " << numero << " SI esta en la estructura." << endl;
        cout << "Se encuentra en la Urna " << indiceUrna 
             << " (rango " << indiceUrna * 10 + 1 << " a " << (indiceUrna + 1) * 10 << ")." << endl;
        cout << "Posicion dentro de la urna: " << posicion << endl;
    } else {
        cout << "El numero " << numero << " NO esta en la estructura." << endl;
    }
}

// Usa bucles anidados: el for externo (i) recorre las 5 urnas; si cantidad[i] es 0, 
//imprime (vacia), y si tiene datos, el for interno (j) recorre e imprime los números almacenados en esa fila.


void mostrarEstructura() {
    for (int i = 0; i < Total_urnas; i++) {
        cout << "Urna " << i << " [" << i * 10 + 1 << "-" << (i + 1) * 10 << "]: ";
        if (cantidad[i] == 0) {
            cout << "(vacia)";
        } else {
            for (int j = 0; j < cantidad[i]; j++) {
                cout << urnas[i][j] << " ";
            }
        }
        cout << endl;
    }
}
