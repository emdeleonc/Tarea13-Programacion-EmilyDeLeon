#include <iostream>
using namespace std;

int main(){
    int tablero[5][5]={0};
    int fila;
    int columna;

    cout<<"Desarrollado por: Emily de León"<<endl;
    cout<<"9941-25-13659"<<endl;
    do{
        cout<<"Ingrese fila: ";
        cin>>fila;
        cout<<"Ingrese columna: ";
        cin>>columna;

        if(fila<0||fila>4||columna<0||columna>4){
            cout<<"Posicion invalida"<<endl;
           }
    } while(fila<0||fila>4||columna<0||columna>4);
    tablero[fila][columna]=1;
    cout<<endl;
    cout<<"Tablero:"<<endl;

    for(int i=0; i< 5; i++){
        for(int j=0; j<5; j++){
            cout<<tablero[i][j]<< " ";
        }
        cout<<endl;
    }
    return 0;
}