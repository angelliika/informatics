#ifndef COW_H
#define COW_H

#include "ASCIIPicture.hpp"
#include <string>
using std::string;

class Cow final : public ASCIIPicture {
private:
    string tongue;
    static int totalCows;

public:
    Cow(const string& tongue, const string& fname); 
    ~Cow() override;
    
    void print(unsigned int left, char fill, unsigned int width) const override;
    string getTongue() const;
    static int getTotalCows();
};

#endif