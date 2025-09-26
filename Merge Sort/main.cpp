#include <iostream>
#include <vector>
#include <cstdlib>
#include "mergesort.h"


int main(){
    std::vector<int> vector(200);
    RandomGen(vector); //TODO: Disable after finishing project
    PrintVector(vector); //TODO: Disable after finishing project
    mergesort(vector);
    verify(vector);
    std::cout << "After Sorting: " << std::endl;
    PrintVector(vector); //TODO: Disable after finishing project

    return 0;
}