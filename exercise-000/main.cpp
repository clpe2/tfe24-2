#include <fmt/chrono.h>
#include <fmt/format.h>

#include "config.h"

void changeValueByParameter(int value){
    value = 99;
    fmt::print("Value = {}\n", value);
}

void changeValueByPointer(int* ptr){

    *ptr = 77;
    fmt::print("Value = {}\n", *ptr);
}

auto main(int argc, char **argv) -> int
{

    /**
     * The {fmt} lib is a cross platform library for printing and formatting text
     * it is much more convenient than std::cout and printf
     * More info at https://fmt.dev/latest/api.html
     */
    fmt::print("Hello, {}!\n", tfe24::PROJECT_NAME);

    /* INSERT YOUR CODE HERE */
    int x = 10; 
    int* p = &x; 

    fmt::print("x = {}, adress x = {}\n", x, fmt::ptr(&x)); 
    fmt::print("value pointer p = {}, adress p = {}\n", *p, fmt::ptr(p)); 

    *p = 42; 

    double* d = new double(3.1415); 
    fmt::print("value: {}\n", *d); 
    fmt::print("adress: {}\n", fmt::ptr(d)); 

    delete d;

    changeValueByParameter(x);
    fmt::print("Value = {}\n", x);

    changeValueByPointer(&x);
    fmt::print("Value = {}\n", x);

    int y = 5;

    fmt::print("Vor changeValueByParameter: y = {}\n", y);
    changeValueByParameter(y);
    fmt::print("Nach changeValueByParameter: y = {}\n", y);

    fmt::print("Vor changeValueByPointer: y = {}\n", y);
    changeValueByPointer(&y);
    fmt::print("Nach changeValueByPointer: y = {}\n", y);


    return 0; /* exit gracefully*/
}
