#include "./index.h"

using std::string;
using std::cout;
using std::cerr;
using std::clog;
using std::endl;
using std::exit;

void exitProgram(const int statusCode, const string& message){
    switch(statusCode){
        case 0:
            cout << message << endl;
            exit(0);
            break;
        case 1:
            cerr << message << endl;
            exit(1);
            break;
        case 2:
            clog << message << endl;
            exit(2);
            break;
        default:
            clog << "Internal Error! `exitProgram` function failed in the `ExitProgram` module." << endl;
    }
}