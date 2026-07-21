#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main(){

    string paciente;

    cout << "Ingrese paciente (Hulk, Tony, Steve, Bruce): ";
    cin >> paciente;


    // Abrir archivo del paciente
    ifstream archivo(paciente + ".txt");


    if(!archivo){

        cout << "No se encontro el archivo del paciente." << endl;

        return 0;
    }


    vector<int> fc;

    int numero;


    // Leer los datos del archivo
    while(archivo >> numero){

        fc.push_back(numero);

    }


    archivo.close();



    cout << "\nFrecuencias cardiacas:" << endl;


    for(int i = 0; i < fc.size(); i++){

        cout << fc[i] << " ";

    }



    // ============================
    // TAQUICARDIA SOSTENIDA
    // ============================

    int contador = 0;
    int inicio = -1;
    int fin = -1;


    for(int i = 0; i < fc.size(); i++){


        if(fc[i] > 100){

            contador++;


            if(contador == 6){

                inicio = i - 5;
                fin = i;

            }

        }

        else{

            contador = 0;

        }

    }



    if(inicio != -1){

        cout << "\n\nTaquicardia sostenida detectada.";

        cout << "\nDesde el minuto "
             << inicio + 1
             << " hasta el minuto "
             << fin + 1
             << endl;

    }

    else{

        cout << "\n\nNo presenta taquicardia sostenida." << endl;

    }




    // ============================
    // PROMEDIOS
    // ============================


    double suma_inicio = 0;
    double suma_final = 0;


    for(int i = 0; i < 10; i++){

        suma_inicio += fc[i];

    }


    for(int i = fc.size() - 10; i < fc.size(); i++){

        suma_final += fc[i];

    }



    double promedio_inicio = suma_inicio / 10;
    double promedio_final = suma_final / 10;



    cout << "\nPromedio primeros 10 minutos: "
         << promedio_inicio;


    cout << "\nPromedio ultimos 10 minutos: "
         << promedio_final;




    // ============================
    // FATIGA
    // ============================


    if(promedio_final > promedio_inicio * 1.20){

        cout << "\nFatiga por esfuerzo detectada.";

    }

    else{

        cout << "\nNo presenta fatiga por esfuerzo.";

    }



    return 0;

}