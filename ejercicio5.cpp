#include <iostream>
using namespace std;

int main() {
    float notas[4][3];

    cout<<"Desarrollado por: Emily de León"<<endl;
    cout<<"9941-25-13659"<<endl;

    for(int i=0; i<4; i++){
        cout<<"Estudiante "<< i+1<<endl;
        for(int j=0; j<3; j++){
            cout<<"Nota "<<j+1<<": ";
            cin>>notas[i][j];
        }
    }
    cout << endl;
    cout<<"Matriz completa:"<<endl;

    for(int i=0; i<4; i++){
        for(int j=0; j<3; j++){
            cout<<notas[i][j]<<"\t";
        }
        cout<<endl;
    }
    float mejorPromedio=0;
    int mejorEstudiante=0;

    for(int i=0; i<4; i++){
        float suma=0;
        for(int j=0; j<3; j++){
            suma+=notas[i][j];
        }
        float promedio=suma/3;
        cout<<"Promedio estudiante "<<i+1<<": "<<promedio<<endl;

        if(i==0||promedio>mejorPromedio){
            mejorPromedio=promedio;
            mejorEstudiante=i+1;
        }
    }
    float menorEvaluacion=0;
    int evaluacionMenor=0;

    for(int j=0; j<3;j++){
        float suma=0;
        for(int i=0; i<4; i++){
            suma+=notas[i][j];
        }
        float promedio=suma/4;
        cout<<"Promedio evaluacion "<<j+1<<": "<<promedio<<endl;

        if(j==0||promedio<menorEvaluacion){
            menorEvaluacion=promedio;
            evaluacionMenor=j+1;
        }
    }
    cout << endl;
    cout<<"Estudiante con mejor promedio: "<<mejorEstudiante<<endl;
    cout<<"Promedio mas bajo: "<<evaluacionMenor<<endl;
    return 0;
}