#include "Cow.hpp"
#include <iostream>
using std::cout;
using std::endl;
using std::string;

int Cow::totalCows = 0;

Cow::Cow(const string& tongue, const string& fname)
    : ASCIIPicture("./cows/" + fname + ".cow"), tongue(tongue) {
    totalCows++;
}

Cow::~Cow() {
    totalCows--;
}

void Cow::print(unsigned int left, char fill, unsigned int width) const {
    unsigned int cowWidth = getWidth();
    
    for (size_t i = 0; i < picture.size(); i++) {
        for (unsigned int j = 0; j < width - cowWidth - left; j++) {
            cout << fill;
        }
        
        const string& line = picture[i];
        for (size_t j = 0; j < line.size(); j++) {
            if (j + 1 < line.size() && line[j] == '$' && line[j + 1] == 't') {
                cout << tongue;
                j++;
            } else {
                cout << line[j];
            }
        }
        
        for (unsigned int j = width - cowWidth - left + line.size(); j < width; j++) {
            cout << fill;
        }
        cout << endl;
    }
    
    for (unsigned int i = 0; i < width; i++) {
        cout << fill;
    }
    cout << endl;
}

string Cow::getTongue() const {
    return tongue;
}

int Cow::getTotalCows() {
    return totalCows;
}