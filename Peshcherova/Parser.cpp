#include "Parser.hpp"
#include <cstring>
using std::string;

Parser::Parser(int argc, char* argv[]) {
    message = "Moo!";
    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "-f") == 0 && i + 1 < argc) {
            cowsource = argv[++i];
        }
    }
}

Parser::~Parser() {}

string Parser::getCow() const {
    return cowsource.empty() ? "default" : cowsource;
}
string Parser::getCloud() const {
    return cloudsource.empty() ? "default" : cloudsource;
}
char Parser::getFill() const {
    return flags.background ? '*' : ' ';
}
char Parser::getSun() const {
    return flags.snow ? '*' : (flags.rain ? '|' : 'o');
}
string Parser::getMessage() const {
    return message;
}
string Parser::getTongue() const {
    return tongue.empty() ? "oo" : tongue;
}