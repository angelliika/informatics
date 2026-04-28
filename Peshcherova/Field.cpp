#include "Field.hpp"
#include "Parser.hpp"
#include <iostream>
using std::cout;
using std::endl;

int Field::totalFields = 0;

Field::Field(Parser& parser)
    : message(parser.getMessage()),
      cow(parser.getTongue(), parser.getCow()),
      cloud(parser.getMessage(), parser.getCloud()),
      tongue(parser.getTongue()),
      fill(parser.getFill()),
      sun(parser.getSun()) {
    totalFields++;
}

Field::~Field() {
    totalFields--;
}

void Field::print() const {
    unsigned int width = 80;
    unsigned int left = 10;
    
  
    cout << "\n=== CLOUD ===" << endl;
    cloud.print(left, fill, width);
    
   
    cout << "\n=== COWSAY ===" << endl;
    cow.print(left, fill, width);
    
    
    cout << "\n=== STATISTICS ===" << endl;
    cout << "Pictures: " << ASCIIPicture::getTotalPictures() << endl;
    cout << "Cows: " << Cow::getTotalCows() << endl;
    cout << "Clouds: " << Cloud::getTotalClouds() << endl;
    cout << "Fields: " << Field::getTotalFields() << endl;
}

string Field::getMessage() const { return message; }
char Field::getFill() const { return fill; }
int Field::getTotalFields() { return totalFields; }