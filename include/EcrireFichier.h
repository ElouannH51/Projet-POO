#include <fstream>
#include <iostream>

using namespace std;

int main()
{
    ofstream Flux("C:/Nanoc/scores.txt");

    Flux << "# GENERATION 0" << endl;
    Flux << "" << endl;
    Flux << "" << endl;
    Flux << "" << endl;
    Flux << "" << endl;

    Flux.close();

    return 0;
}
