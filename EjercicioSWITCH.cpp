#include <iostream>
using namespace std;

int main(){
    
    int numeros[100]; //Use un arreglo para almacenar 100 numeros (se puede cambiar)
    int contador = 0;
    int suma = 0;
    int opcion;

    do{
        cout << "\n***** MENU PRINCIPAL *****\n" <<
        "\n1. Registrar numeros\n" <<
        "2. Mostrar estadisticas\n" <<
        "3. Clasificar numeros\n" <<
        "4. Salir del menu\n" <<
        "\n***** SELECCIONE ALGUNA OPCION *****\n" <<
        "===> ";
        cin >> opcion;

        switch (opcion){

            case 1: {
                int num;
                char continuar;

                cout << "\n***** REGISTRAR NUMEROS *****\n";
                while(true){
                    if(contador >= 100){
                        cout << "Limite alcanzado\n";
                        break;
                    }

                    cout << "Ingrese un numero => ";
                    cin >> num;

                    if(num < 0){
                        cout << "ERROR, no se permiten numeros negativos\n";
                        continue;
                    }

                    numeros[contador] = num;
                    contador++;
                    suma += num;

                    cout << "Quiere ingresar otro numero? (s/n): ";
                    cin >> continuar;

                    if(continuar == 'n' || continuar == 'N'){
                        break;
                    }
                }
            break;
            }

            case 2: {
                cout << "\n***** ESTADISTICAS *****\n";

                if (contador == 0){
                    cout << "No hay informacion disponible\n";
                } else {
                    double promedio = suma / contador;
                    cout << "Total de numeros ingresados => " << contador << "\n" <<
                    "Suma Total => " << suma << "\n"<<
                    "Promedio => " << promedio << "\n";
                }
            break;
            }
            
            case 3: {
                cout << "\n***** CLASIFICACION DE NUMEROS *****\n";

                if (contador == 0){
                    cout << "No hay informacion disponible\n";
                } else {
                    int pares = 0;
                    int impares = 0;

                    for (int i = 0; i < contador; i++){
                        if (numeros[i] > 0 && numeros[i] % 2 == 0){
                            pares++;
                        } else if (numeros[i] == 0 || numeros[i] % 2 != 0){
                            if(numeros[i] == 0){
                                pares++;
                            } else {
                                impares++;
                            } 
                        }
                    }

                    cout << "Cantidad de numeros pares => " << pares << "\n" <<
                    "Cantidad de numeros impares => " << impares;
                }
            break;
            }

            case 4:
            cout << "\nSaliendo del Sistema...\n";
            break;

            default:
            cout << "\nOpcion no valida\n";
        }
    } while (opcion != 4);

    return 0;
}