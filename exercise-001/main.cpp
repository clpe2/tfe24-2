#include <fmt/chrono.h>
#include <fmt/format.h>

#include "config.h"

// Funktion: Übergabe per Wert (kopiert)
void changeValueByParameter(int value)
{
    value = 99;
    fmt::print("[changeValueByParameter] Wert (im Funktionskörper): {}\n", value);
}

// Funktion: Übergabe per Referenz (arbeitet auf der Originalvariable)
void changeValueByReference(int &ref)
{
    ref = 77;
    fmt::print("[changeValueByReference] Wert (im Funktionskörper): {}\n", ref);
}

auto main(int argc, char **argv) -> int
{

    /**
     * The {fmt} lib is a cross platform library for printing and formatting text
     * it is much more convenient than std::cout and printf
     * More info at https://fmt.dev/latest/api.html
     */
    fmt::print("Hello, {}!\n", tfe24::PROJECT_NAME);

    /* Teil 1: Referenz-Grundlagen */
    int x = 10;
    int &r = x;
    fmt::print("Vor Änderung: x = {}, r = {}\n", x, r);
    r = 42; // Änderung über die Referenz
    fmt::print("Nach Änderung über Referenz: x = {}, r = {}\n", x, r);

    /* Teil 2: Funktionen mit Parameter und Referenz */
    int y = 5;
    fmt::print("\nVor changeValueByParameter: y = {}\n", y);
    changeValueByParameter(y);
    fmt::print("Nach changeValueByParameter: y = {}\n", y);

    fmt::print("\nVor changeValueByReference: y = {}\n", y);
    changeValueByReference(y);
    fmt::print("Nach changeValueByReference: y = {}\n", y);

    return 0; /* exit gracefully*/
}
