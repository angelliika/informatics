#include "Cloud.hpp"
#include <iostream>
using std::cout;
using std::endl;
using std::string;

int Cloud::totalClouds = 0;

Cloud::Cloud(const string& message, const string& fname)
    : ASCIIPicture("./clouds/" + fname + ".cloud"), message(message) {
    totalClouds++;
}

Cloud::~Cloud() {
    totalClouds--;
}

void Cloud::print(unsigned int left, char fill, unsigned int width) const {
    
    cout << string(left, fill);
    cout << "< " << message << " >" << endl;
    
    
    if (!picture.empty()) {
        unsigned int cloudWidth = getWidth();
        
        for (size_t i = 0; i < picture.size(); i++) {
            // Левые отступы
            for (unsigned int j = 0; j < width - cloudWidth - left; j++) {
                cout << fill;
            }
            
            
            const string& line = picture[i];
            cout << line;
            
           
            for (unsigned int j = width - cloudWidth - left + line.size(); j < width; j++) {
                cout << fill;
            }
            cout << endl;
        }
        
        
        for (unsigned int i = 0; i < width; i++) {
            cout << fill;
        }
        cout << endl;
    }
}

string Cloud::getMessage() const {
    return message;
}

int Cloud::getTotalClouds() {
    return totalClouds;
}