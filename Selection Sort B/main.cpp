#include <iostream>
#include <vector>
#include <cstdlib>
#include "Selection Sort B.h"


//TODO: Disable after finishing project
void RandomGen(std::vector<int> & vector){
    srand(time(0));
    for(long unsigned int i = 0; i < vector.size(); i++){
        vector[i] = (rand() % 100);
    }
}

//TODO: Disable after finishing project
void PrintVector(std::vector<int> & vector){ 
    for(long unsigned int i = 0; i < vector.size(); i++){
        std::cout << vector[i] << " ";
    }
    std::cout << std::endl;
}


int main(){
    std::vector<int> vector(200);
    RandomGen(vector); //TODO: Disable after finishing project
    PrintVector(vector); //TODO: Disable after finishing project
    SelectionSortB(vector); 
    std::cout << "After Sorting: " << std::endl;
    PrintVector(vector); //TODO: Disable after finishing project
}