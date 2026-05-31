#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> palabras;
    string palabra;
    int mas5 = 0;

    cout<<"Desarrollado por: Emily de León"<<endl;
    cout<<"9941-25-13659"<<endl;
    cout << "Ingrese palabras: ";
    while(true) {
        cin>>palabra;
        if(palabra=="fin"){
            break;
        }
        palabras.push_back(palabra);
    }

    if(palabras.size()>0){
        string larga =palabras[0];
        string corta =palabras[0];
        for(int i=0;i<palabras.size();i++){
            if(palabras[i].length()>larga.length()){
                larga=palabras[i];
            }
            if(palabras[i].length()<corta.length()){
                corta=palabras[i];
            }
            if(palabras[i].length()>5){
                mas5++;
            }
        }
        cout<<endl;
        cout<<"Cantidad total: "<<palabras.size()<<endl;
        cout<<"Palabra mas larga: "<<larga<<endl;
        cout<<"Palabra mas corta: "<<corta<<endl;
        cout<<"Palabras con mas de 5 letras: "<<mas5<<endl;
        cout<<endl;
        cout<<"Orden inverso:"<<endl;

        for(int i=palabras.size()-1; i>=0; i--){
            cout<<palabras[i]<<endl;
        }
    }
    return 0;
}