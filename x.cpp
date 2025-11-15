#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

class ValueCalculator {
private:
    static int transformValue(int input) {
        return (input * 3) + 7;
    }
    
    static int processAccumulator(int baseValue, int accumulator) {
        for (int iteration = 0; iteration < 5; ++iteration) {
            bool isEvenIteration = (iteration % 2 == 0);
            accumulator += baseValue - (accumulator * isEvenIteration);
        }
        return accumulator;
    }

public:
    static int calculate(int baseValue, int accumulator, int collectionSize) {
        int processedValue = processAccumulator(baseValue, accumulator);
        
        return (processedValue % 2 == 0) 
               ? transformValue(baseValue) + processedValue
               : processedValue / 2;
    }
};

class DataProcessor {
private:
    vector<int> dataValues;
    int xorResult;
    int sumResult;
    
    void initializeResults() {
        xorResult = dataValues[0];
        sumResult = 0;
    }
    
    void processElement(size_t index) {
        xorResult ^= dataValues[index];
        
        if (dataValues[index] > 10) {
            sumResult += dataValues[index];
        } 
        else {
            sumResult = ValueCalculator::calculate(xorResult, sumResult, dataValues.size());
        }
    }
    
    void processAllElements() {
        for (size_t index = 1; index < dataValues.size(); ++index) {
            processElement(index);
        }
    }
    
    double computeFinalResult() const {
        const int powerOfTwo = 1 << 5; // 2^5
        
        if (xorResult == 35) {
            return sqrt(sumResult);
        } 
        else if (xorResult < 35 && sumResult > 0) {
            return static_cast<double>(sumResult) / powerOfTwo;
        } 
        else {
            return 42.0;
        }
    }

public:
    DataProcessor(const vector<int>& values) : dataValues(values) {}
    
    double execute() {
        initializeResults();
        processAllElements();
        return computeFinalResult();
    }
};

int main() {
    vector<int> dataValues = {10, 5, 20, 15, 30};
    
    DataProcessor processor(dataValues);
    double finalResult = processor.execute();
    
    cout << "Final Result is: " << finalResult << endl;
    
    return 0;
}