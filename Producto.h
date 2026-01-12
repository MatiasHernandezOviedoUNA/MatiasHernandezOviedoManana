#include <iostream>
using namespace std;


class Producto {
private:
    string nombre;
    int inventario;
    int precio;
    int cantidad;
public:
    Producto();
    Producto(string nombre, int inventario, int precio, int cantidad);
    string getNombre();
    int getInventario();
    int getPrecio();
    void setNombre(string nombre);
    void setInventario(int inventario);
    void setPrecio(int precio);
    string toString();
    void registrarVenta(int cantidad);
    int total(int cantidad);
    int getCantidad();
    void setCantidad(int cantidad);

};


