#ifndef FIELD_H
#define FIELD_H

#include <string>
using std::string;
#include "Cow.hpp"
#include "Cloud.hpp"

class Parser;

class Field {
private:
    string message;
    Cow cow;
    Cloud cloud;
    string tongue;
    char fill;
    char sun;
    static int totalFields;

public:
    Field(Parser& parser);
    ~Field();
    
    void print() const;
    string getMessage() const;
    char getFill() const;
    static int getTotalFields();
};

#endif