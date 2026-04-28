#include "ASCIIPicture.hpp"
#include <fstream>
using std::ifstream;
using std::string;

int ASCIIPicture::totalPictures = 0;

ASCIIPicture::ASCIIPicture(string fname) {
    ifstream file(fname);
    string line;
    while (std::getline(file, line)) {
        picture.push_back(line);
    }
    totalPictures++;
}


ASCIIPicture::~ASCIIPicture() {
    // Пустой деструктор
}

int ASCIIPicture::getWidth() const {
    if (picture.empty()) return 0;
    int maxWidth = 0;
    for (const auto& line : picture) {
        if (line.length() > maxWidth) maxWidth = line.length();
    }
    return maxWidth;
}

int ASCIIPicture::getHeight() const {
    return picture.size();
}

int ASCIIPicture::getTotalPictures() {
    return totalPictures;
}

void ASCIIPicture::resetTotalPictures() {
    totalPictures = 0;
}