
#include "prob2.h"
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
        size++;
    firstname = new char[size + 1];
    for (int i = 0; i <= size; i++)
        firstname[i] = f[i];
    middlename = m;
    size = 0;
    while (l[size] != '\0')
        size++;
    lastname = new char[size + 1];
    for (int i = 0; i <= size; i++)
        lastname[i] = l[i];
}
name::name(const name &other)
{
    int size = 0;
    while (other.firstname[size] != '\0')
        size++;
    firstname = new char[size + 1];
    for (int i = 0; i <= size; i++)
        firstname[i] = other.firstname[i];
    middlename = other.middlename;
    size = 0;
    while (other.lastname[size] != '\0')
        size++;
    lastname = new char[size + 1];
    for (int i = 0; i <= size; i++)
        lastname[i] = other.lastname[i];
}
name::~name()
{
    delete[] firstname;
    delete[] lastname;
}
name &name::operator=(const name &other)
{
    if (this != &other)
    {
        delete[] firstname;
        delete[] lastname;
        int size = 0;
        while (other.firstname[size] != '\0')
            size++;
        firstname = new char[size + 1];
        for (int i = 0; i <= size; i++)
            firstname[i] = other.firstname[i];
        middlename = other.middlename;
        size = 0;
        while (other.lastname[size] != '\0')
            size++;
        lastname = new char[size + 1];
        for (int i = 0; i <= size; i++)
            lastname[i] = other.lastname[i];
    }
    return *this;
}
void name::print() const
{
    if (firstname != nullptr)
        cout << firstname;

    cout << " ";

    if (middlename != '\0')
        cout << middlename;

    cout << " ";

    if (lastname != nullptr)
        cout << lastname;
}
titledname::titledname()
{
    title = nullptr;
}
titledname::titledname(const char *t, const char *f, char m, const char *l)
    : name(f, m, l)
{
    int size = 0;

    while (t[size] != '\0')
        size++;

    title = new char[size + 1];

    for (int i = 0; i <= size; i++)
        title[i] = t[i];
}
titledname::titledname(const titledname &other)
    : name(other)
{
    int size = 0;

    while (other.title[size] != '\0')
        size++;

    title = new char[size + 1];

    for (int i = 0; i <= size; i++)
        title[i] = other.title[i];
}
titledname::~titledname()
{
    delete[] title;
}
void titledname::settitle(const char *t)
{
    delete[] title;

    int size = 0;

    while (t[size] != '\0')
        size++;

    title = new char[size + 1];

    for (int i = 0; i <= size; i++)
        title[i] = t[i];
}
void titledname::print() const
{
    if (title != nullptr)
        cout << title << " ";

    name::print();
}

//for fullname addition in
titledname::titledname()
{
    honour = nullptr;
}
fullname::fullname(const char *t, const char *f, char m, const char *l, const char *h)
    : titledname(t), name(f, m, l)
{
    int size = 0;

    while (h[size] != '\0')
        size++;

    honour= new char[size + 1];

    for (int i = 0; i <= size; i++)
        honour[i] = h[i];
}
fullname::fullname(const fullname &other)
    : name(other)
{
    int size = 0;

    while (other.h[size] != '\0')
        size++;

    h = new char[size + 1];

    for (int i = 0; i <= size; i++)
        h[i] = other.h[i];
}
titledname::~titledname()
{
    delete[] title;
}
void titledname::settitle(const char *t)
{
    delete[] title;

    int size = 0;

    while (t[size] != '\0')
        size++;

    title = new char[size + 1];

    for (int i = 0; i <= size; i++)
        title[i] = t[i];
}
void titledname::print() const
{
    if (title != nullptr)
        cout << title << " ";

    name::print();
}
ostream &operator<<(ostream &out, const titledname &n)
{
    if (n.title != nullptr)
        out << n.title << " ";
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
