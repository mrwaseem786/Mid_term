
#include "problem2.h"
#include<iostream>
using namespace std;

TitleName::TitleName(const char* f, char g, const char* l)
{
    int i = 0;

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

    title[0] = '\0';
}

TitleName::TitleName(const TitleName& obj)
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
}

void TitleName::setTitle(const char* t)
{
    int i = 0;

    while (t[i] != '\0')
    {
        title[i] = t[i];
        i++;
    }
    title[i] = '\0';
}

void TitleName::print()
{
    cout << title << " "
         << firstName << " "
         << gender << " "
         << lastName;
}
