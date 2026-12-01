
#include <iostream>
#include "prob1.h"
using namespace std;

int main()
{
    name name1{"object", 'o', "programming"};
    name name2{name1};
    name2.print();
    cout << endl;
    name name3{"certified", 'f', "programming"};
    name3.print();
    cout << endl;
    name3 = name2;
    name3.print();
    cout << endl;
    return 0;
}
