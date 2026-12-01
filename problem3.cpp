
#include "problem3.h"
#include<iostream>
using namespace std;

FullName::FullName(const char* t, const char* f, char g, const char* l, const char* h)
{
    int i = 0;

    while (t[i] != '\0')
    {
        title[i] = t[i];
        i++;
    }
    title[i] = '\0';

    i = 0;
    while (f[i] != '\0')
    {
        firstName[i] = f[i];
        i++;
    }
    firstName[i] = '\0';

    gender = g;

    i = 0;
    while (l[i] != '\0')
    {
        lastName[i] = l[i];
        i++;
    }
    lastName[i] = '\0';

    i = 0;
    while (h[i] != '\0')
    {
        honour[i] = h[i];
        i++;
    }
    honour[i] = '\0';
}

FullName::FullName(const FullName& obj)
{
    int i = 0;

    while (obj.title[i] != '\0')
    {
        title[i] = obj.title[i];
        i++;
    }
    title[i] = '\0';

    i = 0;
    while (obj.firstName[i] != '\0')
    {
        firstName[i] = obj.firstName[i];
        i++;
    }
    firstName[i] = '\0';

    gender = obj.gender;

    i = 0;
    while (obj.lastName[i] != '\0')
    {
        lastName[i] = obj.lastName[i];
        i++;
    }
    lastName[i] = '\0';

    i = 0;
    while (obj.honour[i] != '\0')
    {
        honour[i] = obj.honour[i];
        i++;
    }
    honour[i] = '\0';
}

void FullName::setHonour(const char* h)
{
    int i = 0;

    while (h[i] != '\0')
    {
        honour[i] = h[i];
        i++;
    }
    honour[i] = '\0';
}

void FullName::print()
{
    cout << title << " "
         << firstName << " "
         << gender << " "
         << lastName << " "
         << honour;
}
