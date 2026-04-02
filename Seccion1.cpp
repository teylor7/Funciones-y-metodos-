#include <iostream>
using namespace std;
struct Estudiante{
int *codigo;
string *nombre;
int **notas;
};
main() {
Estudiante estudiante;
int fila = 0,columna = 0;
cout<<"Cuantos Estudiantes desea ingresa:";
cin>>fila;
cout<<"Cuantas notas por estudiante desea agregar:";
cin>>columna;
estudiante.codigo = new int[fila];
estudiante.nombre = new string[fila];
estudiante.notas = new int *[fila];
for (int i=0;i<fila;i++){
estudiante.notas[i] = new int[columna];
}
cout<<"___________Ingreso de Notas_________"<<endl;
for (int i=0;i<fila;i++){
cout<<"codigo["<<i<<"]:";
cin>>estudiante.codigo[i];
cin.ignore();
cout<<"Nombre completo["<<i<<"]:";
getline(cin,estudiante.nombre[i])
for (int ii=0;ii<columna;ii++){
cout<<"Ingrese Nota["<<ii<<"] :";
cin>>*(*(estdiante.notas+i)+ii);
}
cout<<"___________________"<<endl;
}
cout<<"____Mostrar datos______"<<endl;
for (int i=0;i<fila;i++){
cout<<"codigo["<<i<<"]:"<<estudiante.codigo[i]<<endl;
cout<<"Nombre completo["<<i<<"]:"<<estudiante.nombre[i]<<endl;
for (int ii=0;ii<columna;ii++){
cout<<"Ingrese Nota["<<ii<<"] :"<<*(*(estudiante.notas+i)+ii);
}}
cout<<"___________________"<<endl;
}
for (int i=0;i<fila;i++){
delete[]estudiante.notas[i] ;
}
delete[] estudiante.codigo ;
delete[] estudiante.nombre ;
delete[] estudiante.notas ;
system("pause");
}
