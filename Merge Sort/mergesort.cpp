#include <iostream>
#include <vector>
#include <cstdlib>
#include "mergesort.h"


// If the vector has 1 or 0 elements, it is already sorted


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

void verify(std::vector<int> & vector){
    if(vector.size() <= 1){
        std::cout << "PASSED: CARDINALITY IS <= 1!" << std::endl;
    }

    for(long unsigned int i = 0; i < vector.size() - 1; i++){
        long unsigned int j = i + 1;
        if(vector[i] > vector[j]){
            std::cout << "FAILED: " << vector[i] << " !<= " << vector[j] << std::endl;
            std::exit(1);
        }
    }

    std::cout << "PASSED! THE LIST IS SORTED!" << std::endl;

    return;

}

std::vector<int> Merge_Sort(std::vector<int>& numbers){
    if(numbers.size() <= 1)
    {
        return numbers;
    }

    // Create two vectors to hold the left and right halves of the input vector
    std::vector<int> left;
    std::vector<int> right;

    // Divide the input vector into two halves
    for(long unsigned int i = 0; i < numbers.size(); i++)
    {
        if(i < (numbers.size() / 2))
        {
            left.push_back(numbers[i]); // Add the first half of elements to the left vector
        }
        else
        {
            right.push_back(numbers[i]); // Add the second half of elements to the right vector
        }
    }

    // Recursively sort the left half
    left = Merge_Sort(left);

    // Recursively sort the right half
    right = Merge_Sort(right);

    // Merge the two sorted halves and return the result
    return Merge(left, right);
}

std::vector<int> Merge(std::vector<int>& left, std::vector<int>& right)
{
    std::vector<int> result; // Vector to store the merged result
    
    while(left.size() > 0 or right.size() > 0) // Continue until either left or right vector is empty
    {
        if(left.size() > 0 and right.size() > 0) // If both vectors have elements
        {
            if(left.front() <= right.front()) // Compare the front elements of both vectors
            {
                result.push_back(left.front()); // Add the smaller element to the result
                left.erase(left.begin()); // Remove the added element from the left vector
            }
            else
            {
                result.push_back(right.front()); // Add the smaller element to the result
                right.erase(right.begin()); // Remove the added element from the right vector
            }
        }
        else if(left.size() > 0) // If only the left vector has elements
        {
            for(long unsigned int i = 0; i < left.size(); i++) // Add all remaining elements from the left vector to the result
            {
                result.push_back(left[i]);
            }
            break; // Break the loop as all elements from the left vector are added
        }
        else if(right.size() > 0) // If only the right vector has elements
        {
            for(long unsigned int i = 0; i < right.size(); i++) // Add all remaining elements from the right vector to the result
            {
                result.push_back(right[i]);
            }
            break; // Break the loop as all elements from the right vector are added
        }
    }
    return result; // Return the merged result
}



void mergesort(std::vector<int> & A){
    if(A.size() <= 1){
        return;
    }

    //The following is a implimentation of merge sort I did from CSCI302.
    std::vector<int> sorted = Merge_Sort(A);
    A = sorted;

    return;
}