#include <iostream>
using namespace std;

int main(){
    // Ya que se especifica en el problema que las lineas de produccion no producen la misma cantidad
    // Se declaran dos variables simulando cada linea de trabajo.
    // Donde el supervisor va llenando la informacion dia con dia
    int prod_linea1;
    int prod_linea2;

    cout << "Ingresa la produccion del dia de la linea 1: ";
    cin >> prod_linea1;

    cout << "Ingresa la produccion del dia de la linea 2: ";
    cin >> prod_linea2;




    // Total de produccion diaria
    int total_diario = prod_linea1 + prod_linea2;

    cout << "Total de produccion diaria: " << total_diario << endl;

    // Ingresar datos sobre el pedido
    int pedido;
    cout << "Ingresa la cantidad de camisas para el pedido: ";
    cin >> pedido;

    // Calcular el numero de dias necesarios para cumplir el pedido
    int dias_necesarios = pedido / total_diario;

    // Condicional para cuando no haya pedido en el dia
    if(pedido == 0){
        cout<<"No hay pedido"<<endl;
    }

    // Redondear hacia arriba si es necesario
    if (pedido % total_diario != 0){
        dias_necesarios++;}
    
    cout << "Aproximadamente se necesitaran: " << dias_necesarios<< " dia(s) para cumplir el pedido"<< endl; 

    return 0;
}