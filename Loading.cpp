#include <iostream>
#include <chrono>
#include <thread>
#include <iomanip>
#include <atomic>
#include <vector>

// Global variables for timer control
std::atomic<bool> timerRunning(true);
auto startTime = std::chrono::high_resolution_clock::now();

// Timer function that runs in a separate thread
void timerFunction() {
    while (timerRunning) {
        auto current = std::chrono::high_resolution_clock::now();
        auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(current - startTime);
        int seconds = elapsed.count() / 1000;
        
        // Move cursor to beginning and clear lines
        std::cout << "\r\033[K\033[1A\033[K";
        
        // Print status message
        std::cout << "Processing... " << std::endl;
        
        // Print timer
        std::cout << std::setw(2) << std::setfill('0') << seconds / 3600 << ":"
                  << std::setw(2) << std::setfill('0') << (seconds % 3600) / 60 << ":"
                  << std::setw(2) << std::setfill('0') << seconds % 60 << std::flush;
        
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

void SelectionSortA(std::vector<int> & vector){
    for(int i = 0; i < vector.size() - 1; i++){
        for(int j = i+1; j < vector.size(); j++){
            if(vector[j] < vector[i]){
                int temp = vector[j];
                vector[j] = vector[i];
                vector[i] = temp;
            }
        }
    }
}

void RandomGen(std::vector<int> & vector){
    srand(time(0));
    for(int i = 0; i < vector.size(); i++){
        vector[i] = (rand() % 100);
    }
}

// void PrintVector(std::vector<int> & vector){
//     for(int i = 0; i < vector.size(); i++){
//         std::cout << vector[i] << " ";
//     }
//     std::cout << std::endl;
// }


// Example processing function (replace with your sorting algorithms)
void doSomeProcessing() {
    while(true){
        // Simulate long processing task
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}

int main(){
    // Start timer in background thread
    std::thread timerThread(timerFunction); // Start the timer thread, so one thread is dedicated to timing.
    
    // Do your actual processing here
    doSomeProcessing();

    // Stop the timer
    timerRunning = false;
    timerThread.join();
    
    std::cout << "\nProcessing completed!" << std::endl;
    return 0;
}

