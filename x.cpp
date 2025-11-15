#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int calculateValue(int baseValue, int accumulator, int collectionSize) {
    auto valueTransformer = [](int input) -> int {
        return (input * 3) + 7;
    };
    
    for (int iterationCount = 0; iterationCount < 5; ++iterationCount) {
        bool isEvenIteration = (iterationCount % 2 == 0);
        accumulator += baseValue - (accumulator * isEvenIteration);
    }
    
    return (accumulator % 2 == 0) 
           ? valueTransformer(baseValue) + accumulator
           : accumulator / 2;
}

int main() {
    vector<int> dataValues = {10, 5, 20, 15, 30};
    
    int xorResult = dataValues[0];
    int sumResult = 0;
    
    for (size_t index = 1; index < dataValues.size(); ++index) {
        xorResult ^= dataValues[index];
        
        if (dataValues[index] > 10) {
            sumResult += dataValues[index];
        } 
        else {
            sumResult = calculateValue(xorResult, sumResult, dataValues.size());
        }
    }
    
    int powerOfTwo = 1 << 5; // 2^5
    
    double finalResult;
    
    if (xorResult == 35) {
        finalResult = sqrt(sumResult);
    } 
    else if (xorResult < 35 && sumResult > 0) {
        finalResult = static_cast<double>(sumResult) / powerOfTwo;
    } 
    else {
        finalResult = 42.0;
    }
    
    cout << "Final Result is: " << finalResult << endl;
    
    return 0;
}