#include <iostream>
using namespace std;
#include "./Producto.h"



int main() {
int matriz[3][3]= {0};
Producto v[3];
    v[0] ={"leche",5, 750, 0};
    v[1] = {"cafe", 4, 1000, 0};
    v[2] = {"azucar", 6, 1200, 0};
    int opcion;
    int cantidad;
    int aprobada = 0;
    int rechazada = 0;
    do {
        cout <<"-------------------------Menú-------------------------------"<<endl;
        cout << "Digite 1 para ver la información de los productos"<< endl;
        cout << "Digite 2 para registrar su venta" << endl;
        cout << "Digite 0 para salir"<< endl;
        cin >> opcion;
        if (opcion == 1) {
            for (int i = 0; i < 3; i++) {
                cout << i;
                v[i].toString();
                cout << endl;
            }
        } else if (opcion == 2) {
            cout << "Seleccione el producto que desea utilizando el número que sale al inicio de su nombre" << endl;
            cin >> opcion;
            if (opcion == 0) {
                cout << "Ingrese la cantidad que desee"<< endl;
                cin >> cantidad;
                cout << "El precio total es de: " << v[0].total(cantidad) << endl;
                    v[0].registrarVenta(cantidad);
                    if (cantidad <= v[0].getCantidad()) {
                        cout << "Su venta fue aprobada"<< endl;
                        aprobada++;
                    } else {
                        cout << "Su venta fue rechazada"<< endl;
                        rechazada++;
                    }
            }
            if (opcion == 1) {
                cout << "Ingrese la cantidad que desee"<< endl;
                cin >> cantidad;
                cout << "El precio total es de: " << v[1].total(cantidad) << endl;
                    v[1].registrarVenta(cantidad);
                    if (cantidad <= v[1].getCantidad()) {
                        cout << "Su venta fue aprobada"<< endl;
                        aprobada++;
                    } else {
                        cout << "Su venta fue rechazada"<< endl;
                        rechazada++;
                    }

            }
            if (opcion == 2) {
                cout << "Ingrese la cantidad que desee"<< endl;
                cin >> cantidad;
                cout << "El precio total es de: " << v[2].total(cantidad)  << endl;
                    v[2].registrarVenta(cantidad);
                    if (cantidad <= v[2].getCantidad()) {
                        cout << "Su venta fue aprobada"<< endl;
                        aprobada++;
                    } else {
                        cout << "Su venta fue rechazada"<< endl;
                        rechazada++;
                    }
                }
        }

    }while (opcion != 0);
        cout << "Ventas aprobadas: "<< aprobada << endl;
        cout << "Ventas rechazadas: "<< rechazada << endl;
    return 0;
}