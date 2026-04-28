#ifndef ASCIIPICTURE_H
#define ASCIIPICTURE_H

#include <string>
#include <vector>
using std::string;
using std::vector;

class ASCIIPicture {
protected:
    vector<string> picture;
    static int totalPictures;

public:
    ASCIIPicture(string fname);
    virtual ~ASCIIPicture();
    
    int getWidth() const;
    int getHeight() const;
    
    virtual void print(unsigned int left, char fill, unsigned int width) const = 0;
    
    static int getTotalPictures();
    static void resetTotalPictures();
};

#endif