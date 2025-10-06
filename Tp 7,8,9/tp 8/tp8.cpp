/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;
//  Actividad 1 
class Entero {
public:
    void cargar() {
        int valor;
        cout << "\nOwO Ingrese un valor entero: ";
        cin >> valor;
        mostrarHasta(valor);
    }
private:
    void mostrarHasta(int n) {
        cout << "Mostrando numeros desde 1 hasta " << n << " nya~:\n";
        for (int i = 1; i <= n; i++) {
            cout << i << " ";
        }
        cout << "\nUwU Listo!\n";
    }
};
//  Actividad 2 
class MayorDeDos {
private:
    int devolverMayor(int a, int b) {
        return (a > b) ? a : b;
    }
public:
    void cargar() {
        int n1, n2;
        cout << "\nIngrese primer valor: ";
        cin >> n1;
        cout << "Ingrese segundo valor: ";
        cin >> n2;
        cout << "El mayor de los dos es: " << devolverMayor(n1, n2) << " UwU\n";
    }
};
//  Actividad 3 
class CNumeros3 {
private:
    int n1, n2, n3;
public:
    void cargar() {
        cout << "\nIngrese el primer numero: ";
        cin >> n1;
        cout << "Ingrese el segundo numero: ";
        cin >> n2;
        cout << "Ingrese el tercer numero: ";
        cin >> n3;
    }
    void mostrarMinMax() {
        int maximo = n1;
        if (n2 > maximo) maximo = n2;
        if (n3 > maximo) maximo = n3;

        int minimo = n1;
        if (n2 < minimo) minimo = n2;
        if (n3 < minimo) minimo = n3;

        cout << "\nEl numero maximo es: " << maximo << " UwU\n";
        cout << "El numero minimo es: " << minimo << " OwO\n";
    }
};
//  Actividad 4 
class CEmpleados {
private:
    char nombre[40];
    int horas;
    int salario;
public:
    void cargar() {
        cin.ignore();
        cout << "\nIngrese nombre del empleado: ";
        cin.getline(nombre, 40);
        cout << "Ingrese cantidad de horas trabajadas por dia: ";
        cin >> horas;
        cout << "Ingrese salario actual: $";
        cin >> salario;
    }
    void aumentarSalario() {
        if (horas == 8) salario += 250000;
        else if (horas == 10) salario += 300000;
        else if (horas >= 12) salario += 350000;
        cout << "\n(≧ω≦) Nombre: " << nombre << endl;
        cout << "Nuevo salario: $" << salario << " 💰✨\n";
    }
};
//  Actividad 5 
class CNumerosPerfectos {
private:
    bool esPerfecto(int n) {
        int suma = 0;
        for (int i = 1; i < n; i++) {
            if (n % i == 0) suma += i;
        }
        return suma == n;
    }
public:
    void calcular() {
        int N;
        cout << "\nIngrese el valor de N: ";
        cin >> N;
        cout << "\nLos numeros perfectos hasta " << N << " son: \n";
        bool encontrado = false;
        for (int i = 1; i <= N; i++) {
            if (esPerfecto(i)) {
                cout << "✨ " << i << " es perfecto! ✨\n";
                encontrado = true;
            }
        }
        if (!encontrado) cout << "No hay numeros perfectos hasta " << N << " TwT\n";
    }
};
//  MENÚ PRINCIPAL 
int main() {
    int opcion;
    do {
        cout << "\n==============================\n";
        cout << "💻 MENU PRINCIPAL TP8 UwU 💻\n";
        cout << "==============================\n";
        cout << "1. Mostrar numeros hasta N\n";
        cout << "2. Mayor de dos numeros\n";
        cout << "3. Maximo y minimo de tres numeros\n";
        cout << "4. Calcular salario de empleado\n";
        cout << "5. Numeros perfectos hasta N\n";
        cout << "0. Salir\n";
        cout << "==============================\n";
        cout << "Elija una opcion: ";
        cin >> opcion;
        swtch (opcion) {
        case 1: {
            Entero e;
            e.cargar();
            break;
        }
        case 2: {
            MayorDeDos m;
            m.cargar();
            break;
        }
        case 3: {
            CNumeros3 n;
            n.cargar();
            n.mostrarMinMax();
            break;
        }
        case 4: {
            CEmpleados emp;
            emp.cargar();
            emp.aumentarSalario();
            break;
        }
        case 5: {
            CNumerosPerfectos p;
            p.calcular();
            break;
        }
        case 0:
            cout << "\nNyaaa~ saliendo del programa, adios UwU \n";
            break;
        default:
            cout << "\nOpcion invalida OwO, intenta de nuevo!\n";
        }
    } while (opcion != 0);
    return 0;
}
