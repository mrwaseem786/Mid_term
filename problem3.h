
#ifndef PROBLEM3_H
#define PROBLEM3_H

class FullName
{
private:
    char title[10];
    char firstName[30];
    char gender;
    char lastName[30];
    char honour[30];

public:
    FullName(const char*, const char*, char, const char*, const char*);
    FullName(const FullName&);
    void setHonour(const char*);
    void print();
};

#endif
