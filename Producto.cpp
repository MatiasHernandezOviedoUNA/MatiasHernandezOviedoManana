#include <sstream>
#include "Producto.h"


Producto::Producto() {
    nombre = "";
    inventario = 0;
    precio = 0;
    cantidad = 0;
}

Producto::Producto(string nombre, int inventario, int precio, int cantidad) {

    this->nombre = nombre;
    this->inventario = inventario;
    this->precio = precio;
    this->cantidad = cantidad;
}
string Producto::getNombre() {
    return nombre;
}
int Producto::getInventario() {
    return inventario;
}
int Producto::getPrecio() {
    return precio;
}
void Producto::setNombre(string nombre) {
    this->nombre = nombre;
}
void Producto::setInventario(int inventario) {
    this->inventario = inventario;
}
void Producto::setPrecio(int precio) {
    this->precio = precio;
}
string Producto::toString() {
    stringstream s;
    s << this->nombre <<endl;
    s<< this->inventario << endl;
    s<< this->precio<< endl;
    return s.str();
}

void Producto::registrarVenta(int cantidad) {
    if (cantidad <= getInventario(){
        inventario-=cantidad;
    }else {
        inventario = 0;
    }
}
int Producto::total(int cantidad) {
    return cantidad * inventario;
}
void Producto::setCantidad(int cantidad) {
    this->cantidad = cantidad;
}
int Producto::getCantidad() {
    return cantidad;
}

