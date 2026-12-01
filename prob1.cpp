
#include "prob1.h"

name::name()
{
    firstname = nullptr;
    middlename = '\0';
    lastname = nullptr;
}
name::name(const char *f, char m, const char *l)
{
    int size = 0;
    while (f[size] != '\0')
    {
        size++;
    }
    firstname = new char[size + 1];
    for (int i = 0; i < size; i++)
    {
        firstname[i] = f[i];
    }
    firstname[size] = '\0';
    middlename = m;

    int k = 0;
    while (l[k] != '\0')
    {
        k++;
    }
    lastname = new char[k + 1];
    for (int i = 0; i < k; i++)
    {
        lastname[i] = l[i];
    }
    lastname[k] = '\0';
}
//Copy Constructor
name::name(const name &other)
{
    int size = 0;
    while (other.firstname[size] != '\0')
    {
        size++;
    }
    firstname = new char[size + 1];
    for (int i = 0; i < size; i++)
    {
        firstname[i] = other.firstname[i];
    }
    firstname[size] = '\0';
    middlename = other.middlename;

    int k = 0;
    while (other.lastname[k] != '\0')
    {
        k++;
    }
    lastname = new char[k + 1];
    for (int i = 0; i < k; i++)
    {
        lastname[i] = other.lastname[i];
    }
    lastname[k] = '\0';
}

name::~name()
{
    delete[] firstname;
    delete[] lastname;
}
//Assignment Operator
name &name::operator=(const name &other)
{
    if (this != &other)
    {
        delete[] firstname;
        delete[] lastname;

        int size = 0;
        while (other.firstname[size] != '\0')
        {
            size++;
        }
        firstname = new char[size + 1];
        for (int i = 0; i < size; i++)
        {
            firstname[i] = other.firstname[i];
        }
        firstname[size] = '\0';
        middlename = other.middlename;

        int k = 0;
        while (other.lastname[k] != '\0')
        {
            k++;
        }
        lastname = new char[k + 1];
        for (int i = 0; i < k; i++)
        {
            lastname[i] = other.lastname[i];
        }
        lastname[k] = '\0';
    }
    return *this;
}
ostream &operator<<(ostream &out, const name &n)
{
    if (n.firstname != nullptr)
        out << n.firstname;
    out << " ";
    if (n.middlename != '\0')
        out << n.middlename;
    out << " ";
    if (n.lastname != nullptr)
        out << n.lastname;
    return out;
}
void name::print()
{
    cout << firstname << middlename << lastname << endl;
}
