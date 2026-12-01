#include <iostream>
#include <string>
#include "classa1.h"
#include "classb.h"
#include "classa2.h"

using namespace std;

int main()
{

   /* int a=5;

    cout << "a:n arvo on: " << a << " ja osoite on: " << &a << endl;


    int *pointerA = &a;
    cout << "Pointterin osoittama osoite on: " << pointerA << endl;
    cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << endl;

    int &refA = a;
    cout << "refA osoittaa osoitteeseen: " << &refA << endl;
    cout << "refA:n osoittaman muistipaikan arvo on: " << refA << endl;

    int b = 6;
    cout << "b:n arvo on: " << b << " ja osoite on: " << &b << endl;


    refA = b;   // EI vaihda kohdetta, vaan kopioi b:n arvon a:han!
    cout << "refA = b; jalkeen:" << endl;
    cout << "refA osoittaa edelleen osoitteeseen: " << &refA << endl;   // sama kuin &a
    cout << "refA:n arvo: " << refA << endl;                          // 6
    cout << "a:n arvo: " << a << " (a muuttui!)" << endl;             // 6

    pointerA = &b;   // ONNISTUU: osoitin vaihtaa kohdetta
    cout << "pointerA = &b; jalkeen:" << endl;
    cout << "Pointterin osoittama osoite on: " << pointerA << endl;   // sama kuin &b
    cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << endl;  // 6
    */

    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;


    return 0;
}
