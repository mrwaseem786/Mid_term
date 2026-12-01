#include "problem1.h"

Name::Name(const string& first, char middle,
           const string& last)
    : first{first}, middle{middle}, last{last} {
}


Name::Name(const Name& obj)
    : first{obj.first}, middle{obj.middle}, last{obj.last} {
}


Name& Name::operator=(const Name& obj) {
    first = obj.first;
    middle = obj.middle;
    last = obj.last;

    return *this;
}


void Name::print() const {
    cout << first << ' ' << middle << ". " << last;
}
