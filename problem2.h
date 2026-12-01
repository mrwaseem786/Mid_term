
#ifndef PROBLEM2_H
#define PROBLEM2_H

class TitleName
{
private:
    char title[10];
    char firstName[30];
    char gender;
    char lastName[30];

public:
    TitleName(const char*, char, const char*);
    TitleName(const TitleName&);
    void setTitle(const char*);
    void print();
};

#endif
