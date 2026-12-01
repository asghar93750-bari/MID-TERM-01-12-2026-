
#ifndef PROB2_H
#define PROB2_H

#include <iostream>
using namespace std;
// Base class
class name
{
protected:
    char *firstname;
    char middlename;
    char *lastname;

public:
    name();
    name(const char *f, char m, const char *l);
    name(const name &other);
    ~name();
    name &operator=(const name &other);
    void print() const;
};
// Derived class
class titledname : public name
{
private:
    char *title;

public:
    titledname();
    titledname(const char *t, const char *f, char m, const char *l);
    titledname(const titledname &other);
    ~titledname();
    void settitle(const char *t);
    void print() const;
    friend ostream &operator<<(ostream &out, const titledname &n);
};
#endif
