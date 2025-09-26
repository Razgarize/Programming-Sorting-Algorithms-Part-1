#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>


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

void verify(std::vector<int> & vector, std::string sortType){
    if(vector.size() <= 1){
        std::cout << "PASSED: CARDINALITY IS <= 1!" << std::endl;
    }

    for(long unsigned int i = 0; i < vector.size() - 1; i++){
        long unsigned int j = i + 1;
        if(vector[i] > vector[j]){
            std::cout   << "\033[31m" << "FAILED: " << "\033[0m" 
                        << "\033[33m" << vector[i] << " !<= " << vector[j] << "\033[0m"
                        << std:: endl 
                        << "\033[31m" << "Sort Type ERROR: " << "\033[0m"
                        << sortType
                        << std::endl;
            std::exit(1);
        }
    }

    std::cout << "\033[32m"<< "PASSED: " << "\033[0m" << sortType << std::endl;

    return;

}