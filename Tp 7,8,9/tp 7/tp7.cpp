#include <iostream>
using namespace std;
int main() {
    cout << "Hello, World!" << endl;
    return 0;
} 

/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cstring> // para strcpy en caso de usar strings tipo char[]
using namespace std;

// ----------- CLASE PERSONA -----------
class Persona {
private:
    char nombre[40];
    int edad;
public:
    void inicializar() {
        cin.ignore(); // limpia el buffer de entrada, osea el enter al ingresar un dato
        cout << "Ingrese nombre: ";
        cin.getline(nombre, 40);
        cout << "Ingrese edad: ";
        cin >> edad;
    }
    void imprimir() {
        cout << "Nombre: " << nombre << endl;
        cout << "Edad: " << edad << endl;
    }

    void esMayorEdad() {
        if (edad >= 18)
            cout << "Es mayor de edad +18" << endl;
        else
            cout << "No es mayor de edad -18" << endl;
    }
};

// ----------- CLASE TRIANGULO -----------
class Triangulo {
private:
    float lado1, lado2, lado3;
public:
    void inicializar() {
        cout << "Ingrese lado 1: ";
        cin >> lado1;
        cout << "Ingrese lado 2: ";
        cin >> lado2;
        cout << "Ingrese lado 3: ";
        cin >> lado3;
    }
    void ladoMayor() {
        float mayor = lado1;
        if (lado2 > mayor) mayor = lado2;
        if (lado3 > mayor) mayor = lado3;
        cout << "El lado mayor es: " << mayor << endl;
    }
    void esEquilatero() {
        if (lado1 == lado2 && lado2 == lado3)
            cout << "El triángulo es equilátero." << endl;
        else
            cout << "El triángulo no es equilátero." << endl;
    }
};
// ----------- CLASE CUADRADO -----------
class Cuadrado {
private:
    float lado;
public:
    void cargar() {
        cout << "Ingrese el valor del lado: ";
        cin >> lado;
    }
    void perimetro() {
        cout << "Perímetro: " << (lado * 4) << endl;
    }
    void superficie() {
        cout << "Superficie: " << (lado * lado) << endl;
    }
};
// ----------- CLASE EMPLEADO -----------
class Empleado {
private:
    char nombre[40];
    float sueldo;
public:
    void cargar() {
        cin.ignore();
        cout << "Ingrese nombre del empleado: ";
        cin.getline(nombre, 40);
        cout << "Ingrese sueldo: ";
        cin >> sueldo;
    }
    void imprimir() {
        cout << "Nombre: " << nombre << endl;
        cout << "Sueldo: $" << sueldo << endl;
    }
    void pagaImpuestos() {
        if (sueldo > 3000)
            cout << "Debe pagar impuestos." << endl;
        else
            cout << "No paga impuestos." << endl;
    }
};
// ----------- CLASE OPERACIONES -----------
class Operaciones {
private:
    int a, b;
public:
    void cargar() {
        cout << "Ingrese primer valor: ";
        cin >> a;
        cout << "Ingrese segundo valor: ";
        cin >> b;
    }

    void sumar() { cout << "Suma: " << (a + b) << endl; }
    void restar() { cout << "Resta: " << (a - b) << endl; }
    void multiplicar() { cout << "Multiplicación: " << (a * b) << endl; }
    void dividir() {
        if (b != 0)
            cout << "División: " << (a / (float)b) << endl;
        else
            cout << "No se puede dividir por cero." << endl;
    }
};
// ----------- PROGRAMA PRINCIPAL -----------
int main() {
    int opcion;
    do {
        cout << "\n=== MENU PRINCIPAL ===" << endl;
        cout << "1. Personas" << endl;
        cout << "2. Triangulo" << endl;
        cout << "3. Cuadrado" << endl;
        cout << "4. Empleado" << endl;
        cout << "5. Operaciones" << endl;
        cout << "0. Salir" << endl;
        cout << "Elija una opcion: ";
        cin >> opcion;
        switch (opcion) {
        case 1: {
            Persona p1, p2;
            cout << "\n--- Persona 1 ---" << endl;
            p1.inicializar();
            cout << "\n--- Persona 2 ---" << endl;
            p2.inicializar();
            cout << "\n=== DATOS CARGADOS ===" << endl;
            cout << "\nPersona 1:\n";
            p1.imprimir();
            p1.esMayorEdad();
            cout << "\nPersona 2:\n";
            p2.imprimir();
            p2.esMayorEdad();
            break;
        }
        case 2: {
            Triangulo t;
            t.inicializar();
            t.ladoMayor();
            t.esEquilatero();
            break;
        }
        case 3: {
            Cuadrado c;
            c.cargar();
            c.perimetro();
            c.superficie();
            break;
        }
        case 4: {
            Empleado e;
            e.cargar();
            e.imprimir();
            e.pagaImpuestos();
            break;
        }
        case 5: {
            Operaciones op;
            op.cargar();
            op.sumar();
            op.restar();
            op.multiplicar();
            op.dividir();
            break;
        }
        case 0:
            cout << "Saliendo del programa..." << endl;
            break;
        default:
            cout << "Opcon incorrecta ÔwÓ" << endl;
        }
    } while (opcion != 0);
    return 0;
}