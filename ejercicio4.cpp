#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> original;
    vector<int> filtrado;

    int numero;
    int eliminar;

    cout<<"Desarrollado por: Emily de León"<<endl;
    cout<<"9941-25-13659"<<endl;
    cout<<"Ingrese numeros positivos: ";

    while(true){
        cin>>numero;
        if(numero==0) {
            break;
        }
        original.push_back(numero);
    }
    cout<<"Numero a eliminar: ";
    cin>>eliminar;

    for(int i=0; i<original.size(); i++){
        if(original[i]!=eliminar){
            filtrado.push_back(original[i]);
        }
    }
    cout<<endl;
    cout<<"Vector original:"<<endl;

    for(int i=0; i<original.size(); i++){
        cout<<original[i]<<" ";
    }
    cout<<endl;
    cout<<"Vector resultante:"<<endl;

    for(int i= 0; i<filtrado.size(); i++){
        cout<<filtrado[i]<<" ";
    }
    return 0;
}