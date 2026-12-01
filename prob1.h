
#ifndef PROB1_H
#define PROB1_H

#include <iostream>
using namespace std;
class name
{
private:
    char *firstname;
    char middlename;
    char *lastname;
public:
    name();
    name(const char *f, char m, const char *l);
    name(const name &other);
    ~name();
    void print();
    name &operator=(const name &other);
    friend ostream &operator<<(ostream &out, const name &n);
};

#endif
