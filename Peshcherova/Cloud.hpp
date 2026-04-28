#ifndef CLOUD_H
#define CLOUD_H

#include "ASCIIPicture.hpp"
#include <string>
using std::string;

class Cloud final : public ASCIIPicture {
private:
    string message;
    static int totalClouds;

public:
    Cloud(const string& message, const string& fname);
    ~Cloud() override;
    
    void print(unsigned int left, char fill, unsigned int width) const override;
    string getMessage() const;
    static int getTotalClouds();
};

#endif