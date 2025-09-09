 #include <iostream>
 #include <iomanip>
 #include <string>
 using namespace std;
 int main() {
    int A, B, C;
    cout << "Entre com o primeiro lado do triangulo: \n";
    cin>> A;
    cout << "Entre com o segundo lado do triangulo: \n";
    cin>> B;
    cout << "Entre com o terceiro lado do triangulo: \n";
    cin>> C;
    if (A+B>=C && A+C>=B && B+C>= A ){
        if (A==B && B==C){
        cout<<"Essas medidas podem formar um triângulo equilátero";
        }
 else if (A==B || B==C || A==C){
            cout<<"Essas medidas podem formar um triângulo isósceles";
           }else {
            cout<<"Essas medidas podem formar um triângulo escaleno";   
           }
    }
    else {
    cout<<"Essas medidas não podem formar um triângulo qualquer";
    }
 return 0;
 }
 