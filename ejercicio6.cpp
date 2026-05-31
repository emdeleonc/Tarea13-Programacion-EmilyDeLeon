#include <iostream>
using namespace std;

int main(){
    int matriz[3][3];
    int buscar;
    bool encontrado=false;

    cout<<"Desarrollado por: Emily de León"<<endl;
    cout<<"9941-25-13659"<<endl;

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<"Ingrese valor ["<<i<<"]["<<j<<"] ";
            cin>>matriz[i][j];
        }
    }
    cout<<endl;
    cout<<"Numero a buscar: ";
    cin>>buscar;
    cout<<endl;

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(matriz[i][j]==buscar){
                encontrado=true;
                cout<<"Fila "<<i<<", columna "<<j<<endl;
            }
        }
    }
    if(!encontrado) {
        cout << "El numero no existe en la matriz"<<endl;
    }
    return 0;
}