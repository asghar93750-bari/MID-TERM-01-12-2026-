#ifndef PROB3_H
#define PROB3_H

#include <iostream>
using namespace std;
// Base/main class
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
// Derived class for titledname.
class titledname : public name
{
protected:
    char *title{};

public:
    titledname();
    titledname(const char *t, const char *f, char m, const char *l);
    titledname(const titledname &other);
    ~titledname();
    void settitle(const char *t);
    void print() const;
};
//derived class for titledname
class fullname : public titledname
{
    private:
    char *honour{};
    public:
    fullname();
    fullname(const char *t, const char *f, char m, const char *l,const char *h);
    fullname(const fullname &other);
    ~fullname();
    //function of derived class.
    void sethonour(const char *h);
    void print();
    //insertion operater.
    friend ostream &operator<<(ostream &out, const fullname &n);
}
#endif