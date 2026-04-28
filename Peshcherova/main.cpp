#include <iostream>
#include "ASCIIPicture.hpp"
#include "Parser.hpp"
#include "Field.hpp"

void printFieldInfo(const Field& field) {
    std::cout << "\nInfo:" << std::endl;
    std::cout << "Message: " << field.getMessage() << std::endl;
    std::cout << "Fill: '" << field.getFill() << "'" << std::endl;
}

int main(int argc, char* argv[]) {
    std::cout << "Cowsay improved" << std::endl;
    
    Parser parser(argc, argv);
    Field field(parser);
    
    printFieldInfo(field);
    field.print();
    
    int totalPics = ASCIIPicture::getTotalPictures();
    std::cout << "\nDone! Pictures: " << totalPics << std::endl;
    
    return 0;
}