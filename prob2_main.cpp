
#include <iostream>
#include "prob2.h"

using namespace std;

int main()
{
    titledname name1{"Mr", "certifed", 'f', "programming"};
    titledname name2{name1};
    name2.settitle("Mrs.");
    name1.print();
    cout << endl;
    name2.print();
    cout << endl;
    return 0;
}
