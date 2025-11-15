#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

// Performs complex value calculations using iterative operations
class ValueCalculator {
private:
    // Linear transformation: (input * 3) + 7
    static int transformValue(int input) {
        return (input * 3) + 7;
    }
    
    // Processes accumulator through 5 iterations with alternating logic
    static int processAccumulator(int baseValue, int accumulator) {
        for (int iteration = 0; iteration < 5; ++iteration) {
            bool isEvenIteration = (iteration % 2 == 0);
            accumulator += baseValue - (accumulator * isEvenIteration);
        }
        return accumulator;
    }

public:
    // Calculates final value based on processed accumulator parity
    static int calculate(int baseValue, int accumulator, int collectionSize) {
        int processedValue = processAccumulator(baseValue, accumulator);
        return (processedValue % 2 == 0) 
               ? transformValue(baseValue) + processedValue
               : processedValue / 2;
    }
};

// Processes integer collections through XOR and conditional accumulation
class DataProcessor {
private:
    vector<int> dataValues;  // Input data collection
    int xorResult;           // Cumulative XOR of processed elements
    int sumResult;           // Conditional sum accumulation
    
    // Initializes processing state with first element and zero sum
    void initializeResults() {
        xorResult = dataValues[0];
        sumResult = 0;
    }
    
    // Processes single element: updates XOR and conditional sum
    void processElement(size_t index) {
        xorResult ^= dataValues[index];  // Update cumulative XOR
        
        if (dataValues[index] > 10) {
            sumResult += dataValues[index];  // Direct accumulation for values > 10
        } else {
            // Complex calculation for values <= 10
            sumResult = ValueCalculator::calculate(xorResult, sumResult, dataValues.size());
        }
    }
    
    // Processes all data elements starting from index 1
    void processAllElements() {
        for (size_t index = 1; index < dataValues.size(); ++index) {
            processElement(index);
        }
    }
    
    // Computes final result based on XOR value and conditions
    double computeFinalResult() const {
        const int powerOfTwo = 1 << 5;  // 2^5 = 32
        
        if (xorResult == 35) {
            return sqrt(sumResult);  // Square root for exact XOR match
        } else if (xorResult < 35 && sumResult > 0) {
            return static_cast<double>(sumResult) / powerOfTwo;  // Ratio for lower XOR
        } else {
            return 42.0;  // Default result
        }
    }

public:
    // Constructor with input data vector
    DataProcessor(const vector<int>& values) : dataValues(values) {}
    
    // Executes complete processing pipeline and returns final result
    double execute() {
        initializeResults();
        processAllElements();
        return computeFinalResult();
    }
};

// Main function: demonstrates data processing with test dataset
int main() {
    vector<int> dataValues = {10, 5, 20, 15, 30};  // Test data
    
    DataProcessor processor(dataValues);
    double finalResult = processor.execute();
    
    cout << "Final Result is: " << finalResult << endl;
    
    return 0;
}