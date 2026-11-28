// Creación del codigo de generar 3 numeros al azar realizdo por Rommell Delgado

#include <iostream>
using namespace std;

const int Numero = 20; // creo una variable llamada numero que va ser constante de valor 20
int datos [Numero]; //creo un arreglo llamado datos constituido hasta 20 numeros 

unsigned long semilla = 1234UL; // creo una variable del tipo long y que no tenga signo llamada semilla

/*Para calcular numeros aleatorios investigue en google y consegui un metodo llamado "metodo de cuadrados medios", el que consiste 
en tomar un numero llamado semilla, elervarlo al cuadrado y extraer los numeros centrales*/


int aleatorioconbucles() {
unsigned long cuadrado = semilla* semilla;  // esta funcion no recibe ningun valor solo produce el cuadrado de la variable semilla

int digitos = 0;     //se crea la variable digitos que me cuenta cuantos digitos tiene
unsigned long aux = cuadrado;  // se crea una variable auxiliar con el objetivo de tener una copia para evaluar
if (aux == 0) digitos = 1; //aqui evaluo si el auxiliar es igual a 0 significa que el numero de digitos es 1
while (aux > 0) {  // si el valor del auxiliar es mayor que cero el va ir aumentando el valor de digitos en mas 1 para contar
digitos++;
aux /= 10;   //divide el auxiliar entre 10 y lo vuelve a guardar

}

while (digitos < 7) {
        cuadrado *= 10;
        digitos++;   //este bucle revisa si el cuadrado tiene menos de 7 numeros por si le falta agrega un cero al multiplicar por 10
                      //al numero
    }


unsigned long numeroMedio;      //esta parte evalua si tiene 7 digitos o no, dependiendo de eso va a dividir entre 100 o 1000 y se le
                                //sacara el residuo de dividir entre 1000, esto me dara 3 numeros al azar
    if (digitos == 7) {
        numeroMedio = (cuadrado / 100) % 1000; 
    } else {
        numeroMedio = (cuadrado / 1000) % 1000; 
    }

     semilla = numeroMedio; //actualizacion de semilla igual a numero medio para hacer de nuevo otro numero al azar a partir del creado
    
    return (int)numeroMedio;   //cambia de  unsigned long a int que es el tipo de variable al comienzo del codigo
}
  
//con este bucle for voy rellenando los valores del arreglo con los generados en el proceso anterior de aleatorio con bucles
//llama la funcion y va agregando el valor en la posicion i

void generarDatos() {
    for (int i = 0; i < Numero; i++) {
        datos[i] = aleatorioconbucles();
    }
}

//muestra en pantalla el contenido completo del arreglo, la funcion recibe un puntero de forma de cadena de texto, y luego el bucle
//for recorre el arreglo

void imprimir(const char* mensaje) {
    cout << mensaje << ": ";
    for (int i = 0; i < Numero; i++) {
        cout << datos[i] << " ";
    }
    cout << endl;
}

 // ordena de menor a mayor los elementos del arreglo datos

 //esta parte del codigo siguiente me ayude con inteligencia artificial pero en teoria




void shellSort() {
    for (int salto = Numero / 2; salto > 0; salto /= 2) {
        for (int i = salto; i < Numero; i++) {
            int temp = datos[i];
            int j = i;
            
            while (j >= salto && datos[j - salto] > temp) {
                datos[j] = datos[j - salto];
                j -= salto;
            }
            
            datos[j] = temp;
        }
    }
}

int main() {
    generarDatos();
    imprimir("Antes de ordenar");
    shellSort();
    imprimir("Despues de ordenar");
    return 0;
}