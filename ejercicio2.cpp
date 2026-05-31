#include <iostream>
using namespace std;

int main() {
    int numeros[10];
    bool repetidos=false;

    cout<<"Desarrollado por: Emily de León"<<endl;
    cout<<"9941-25-13659"<<endl;
    cout<<"Ingrese 10 numeros:"<<endl;
    for(int i=0;i<10;i++){
        cin>>numeros[i];
    }
    cout<<endl;

    for(int i=0;i<10;i++){
        for(int j=i+1; j<10; j++){
            if(numeros[i]==numeros[j]){
                repetidos=true;
            }
        }
    }

    if(repetidos){
        cout<<"Existen numeros repetidos"<<endl;
        cout<<"Numeros repetidos encontrados:"<<endl;

        for(int i=0; i<10; i++){
            bool yaMostrado=false;

            for(int k=0; k<i; k++){
                if(numeros[i]==numeros[k]){
                    yaMostrado=true;
                }
            }
            if(!yaMostrado){
                int contador=0;
                for(int j=0; j<10; j++){
                    if(numeros[i]==numeros[j]){
                        contador++;
                    }
                }
                if(contador>1){
                    cout<<numeros[i]<<endl;
                }
            }
        }
    }else{
        cout<<"No hay numeros repetidos"<<endl;
    }
    return 0;
}