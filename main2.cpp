
#include "problem2.h"
#include<iostream>
using namespace std;

int main()
{
    TitleName name1{"Certified", 'F', "Programmer"};

    TitleName name2{name1};

    name2.setTitle("Mrs.");

    name1.print();
    cout << endl;

    name2.print();
    cout << endl;

    return 0;
}
