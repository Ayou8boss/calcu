
#include <iostream>
#include <cmath>
#include <string>
using namespace std;
int main(){

    char op;
    float num1,num2;
    cout<<"******** Calculator by Ayoub / Calculatrice par Ayoub  ********"<<endl;
    cout<<" Enter number 1 / Entrer numero 1: ";
    cin>>num1;
    cout<<"choose the operator / Choisis l'operateur: "<<"+,-,/,*"<<endl;
    cin>>op;
    cout<<" Enter number 2 / Entrer numero 2: ";
    switch(op){
    case '+': cout<<num1<<" + "<<num2<<" = "<<num1+num2;
    break;
    case '-': cout<<num1<<" - "<<num2<<" = "<<num1-num2;
    break;
    case '*': cout<<num1<<" * "<<num2<<" = "<<num1*num2;
    break;
    case '/': {
    if (num2==0)
        cout<<"Error!,choose number2 >0 / Erreur,entrer un numéro2 >0"<<endl;
    cout<<num1<<"/"<<num2<<" = "<<num1/num2<<endl;}
    break;
    default:
    cout<<"error";}
    cout<<"\n******** Thanks for using / Merci pour l'essaie ********"<<endl;
  return 0;
}