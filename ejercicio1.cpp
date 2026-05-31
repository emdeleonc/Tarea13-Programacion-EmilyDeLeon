#include <iostream>
using namespace std;

int main() {
    float temperaturas[7];
    float suma=0;
    float promedio;
    float mayor, menor;
    int arribaPromedio=0;
    int abajoPromedio=0;

    cout<<"Desarrollado por: Emily de León"<<endl;
    cout<<"9941-25-13659"<<endl;

    for(int i=0; i<7;i++){
        cout<<"Ingrese temperatura: ";
        cin>>temperaturas[i];
        suma+=temperaturas[i];

        if(i==0) {
            mayor=temperaturas[i];
            menor=temperaturas[i];
        }else{
            if(temperaturas[i]>mayor){
                mayor=temperaturas[i];
            }
            if(temperaturas[i]<menor){
                menor=temperaturas[i];
            }
        }
    }

    promedio=suma/7;
    for(int i=0; i<7;i++){
        if(temperaturas[i]>promedio){
            arribaPromedio++;
        }

        if(temperaturas[i] < promedio) {
            abajoPromedio++;
        }
    }
    cout<<endl;
    cout<<"Temperaturas:" << endl;

    for(int i=0;i<7;i++){
        cout<<temperaturas[i]<<" ";
    }
    cout<<endl<<endl;
    cout<<"Temperatura mayor: "<<mayor<<endl;
    cout<<"Temperatura menor: "<<menor<<endl;
    cout<<"Promedio semanal: "<<promedio<<endl;
    cout<<"Dias arriba del promedio: "<<arribaPromedio<<endl;
    cout<<"Dias debajo del promedio: "<<abajoPromedio<<endl;
    return 0;
}