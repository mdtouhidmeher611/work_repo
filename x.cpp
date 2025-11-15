#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

/**
 * Transforms input value using linear transformation: 3x + 7
 */
int computeTransform(int input) {
    return (input * 3) + 7;
}

/**
 * Calculates the net effect of 5 iterations of the original loop
 * Adds baseValue 5 times and subtracts adjustment 3 times (on iterations 0,2,4)
 */
int calculateLoopEffect(int baseValue, int adjustment) {
    return 5 * baseValue - 3 * adjustment;
}

/**
 * Computes a modified value based on base value, adjustment, and count
 * Applies loop effect then returns either transformed base value plus adjustment
 * or half the modified count based on parity
 */
int computeModifiedValue(int baseValue, int adjustment, int count) {
    count += calculateLoopEffect(baseValue, adjustment);
    
    if (count % 2 == 0) {
        return computeTransform(baseValue) + adjustment;
    } else {
        return count / 2;
    }
}

/**
 * Processes data vector to compute XOR result and accumulated value
 * XORs all elements and accumulates values > 10 directly, computes modified
 * value for values <= 10
 */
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

/**
 * Calculates final result based on XOR result and accumulated value
 * Returns sqrt(accumulated) if XOR=35, accumulated/32 if XOR<35 and accumulated>0,
 * otherwise returns 42.0
 */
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

/**
 * Main program execution
 * Processes sample data vector and computes final result
 * Outputs the computed result to console
 */
int main() {
    vector<int> dataVector = {10, 5, 20, 15, 30};
    
    int xorResult, accumulatedValue;
    processDataVector(dataVector, xorResult, accumulatedValue);
    
    double finalResult = calculateFinalResult(xorResult, accumulatedValue);

    cout << "Final Result is: " << finalResult << endl;
    return 0;
}