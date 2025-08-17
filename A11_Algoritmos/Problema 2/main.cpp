#include <iostream>
#include <cmath> // Se importa esta biblioteca para redondear numero mas facilmente

using namespace std;

int main(){

    // Dado que necesitamos saber el volumen de la maquina  
    //Se reciben las datos en metros  
    double radio;
    double altura; 
    cout<<"Ingresa todos los datos en metros" <<endl;

    cout<<"Ingresa el radio: ";
    cin>>radio;
    
    cout<<"Ingresa la altura: ";
    cin>>altura;

    // Ahora se calculara el volumen del cilindro de la maquina en m^3
    // Por fines practicos dejaremos la variable π en 3.14
    double volume = 3.14*radio*radio*altura;
    cout<<"El volumen del contenedor es: " <<volume <<endl;

    // Convertir de m^3 a mililitros
    double volumeMl = volume*1000000;
    
    // Lo convertiremos a un numero entero utilizando long (un double a un numero entero grande)
    long volume_ml_int = (long)volumeMl;
    cout<<"El volumen del contenedor en ml es: " <<volume_ml_int<<endl;

    // Se recibe la capcidad de cada lata en mililitros
    double lata_ml;
    cout<<"Ingresa la capacidad en mililitros de la lata: ";
    cin>>lata_ml;


    // Ahora se calculara cuantas latas se pueden llenar sin rellenar la maquina
    int cant_latas = floor(volumeMl/lata_ml); // floor redondea a número mas bajo
    cout<<"Cantidad de latas llenas: "<<cant_latas<<endl;
    
    return 0;
}