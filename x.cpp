#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

int computeTransform(int input) {
    return (input * 3) + 7;
}

int calculateLoopEffect(int baseValue, int adjustment) {
    return 5 * baseValue - 3 * adjustment;
}

int computeModifiedValue(int baseValue, int adjustment, int count) {
    count += calculateLoopEffect(baseValue, adjustment);
    
    if (count % 2 == 0) {
        return computeTransform(baseValue) + adjustment;
    } else {
        return count / 2;
    }
}

void processDataVector(const vector<int>& dataVector, int& xorResult, int& accumulatedValue) {
    xorResult = dataVector[0];
    accumulatedValue = 0;

    for (size_t index = 1; index < dataVector.size(); ++index) {
        xorResult ^= dataVector[index];
        
        if (dataVector[index] > 10) {
            accumulatedValue += dataVector[index];
        } else {
            accumulatedValue = computeModifiedValue(xorResult, accumulatedValue, dataVector.size());
        }
    }
}

double calculateFinalResult(int xorResult, int accumulatedValue) {
    const int powerOfTwo = 32;

    if (xorResult == 35) {
        return sqrt(accumulatedValue);
    } else if (xorResult < 35 && accumulatedValue > 0) {
        return static_cast<double>(accumulatedValue) / powerOfTwo;
    } else {
        return 42.0;
    }
}

int main() {
    vector<int> dataVector = {10, 5, 20, 15, 30};
    
    int xorResult, accumulatedValue;
    processDataVector(dataVector, xorResult, accumulatedValue);
    
    double finalResult = calculateFinalResult(xorResult, accumulatedValue);

    cout << "Final Result is: " << finalResult << endl;
    return 0;
}