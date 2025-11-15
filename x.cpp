#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int calculateValue(int baseValue, int accumulator, int collectionSize) {
    auto valueTransformer = [&](int input) -> int {
        int transformedValue = (input * 3) + 7;
        return transformedValue;
    };
    
    int iterationCount = 0;
    while (iterationCount < 5) {
        accumulator = accumulator + baseValue - (accumulator * (iterationCount % 2 == 0 ? 1 : 0));
        iterationCount++;
    }
    
    if (accumulator % 2 == 0) {
        return valueTransformer(baseValue) + accumulator;
    } 
    else {
        return accumulator / 2;
    }
}

int main() {
    vector<int> dataValues = {10, 5, 20, 15, 30};
    
    int xorResult = dataValues[0];
    int sumResult = 0;
    
    for (size_t index = 1; index < dataValues.size(); ++index) {
        xorResult = xorResult ^ dataValues[index];
        
        if (dataValues[index] > 10) {
            sumResult += dataValues[index];
        } 
        else {
            sumResult = calculateValue(xorResult, sumResult, dataValues.size());
        }
    }
    
    int powerOfTwo = 1;
    for (int exponent = 0; exponent < 5; ++exponent) {
        powerOfTwo *= 2;
    }
    
    double finalResult;
    
    if (xorResult == 35) {
        finalResult = sqrt(static_cast<double>(sumResult));
    } 
    else if (xorResult < 35 && sumResult > 0) {
        finalResult = static_cast<double>(sumResult) / static_cast<double>(powerOfTwo);
    } 
    else {
        finalResult = 42.0;
    }
    
    cout << "Final Result is: " << finalResult << endl;
    
    return 0;
}