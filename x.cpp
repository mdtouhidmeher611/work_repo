#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// ------------------------------------------------------
// Performs a custom calculation based on inputs a, b, c
// ------------------------------------------------------
int computeValue(int a, int b, int c) 
{
    auto calculate = [&](int x) {
        return (x * 3) + 7;
    };

    // Modify c in a predictable pattern
    for (int i = 0; i < 5; ++i) {
        bool subtractB = (i % 2 == 0);
        c = c + a - (subtractB ? b : 0);
    }

    // Final result based on parity of c
    return (c % 2 == 0) ? calculate(a) + b : c / 2;
}

// ------------------------------------------------------
// Main program
// ------------------------------------------------------
int main() 
{
    vector<int> values = {10, 5, 20, 15, 30};
    int x = values[0];
    int y = 0;

    // Combine values with XOR and update y
    for (size_t i = 1; i < values.size(); ++i) {
        x ^= values[i];

        if (values[i] > 10) {
            y += values[i];
        } else {
            y = computeValue(x, y, static_cast<int>(values.size()));
        }
    }

    // Compute z = 2^5 = 32
    int z = 1;
    for (int i = 0; i < 5; ++i) {
        z *= 2;
    }

    // Decide result based on x and y
    double result = 0.0;
    if (x == 35) {
        result = sqrt(static_cast<double>(y));
    } 
    else if (x < 35 && y > 0) {
        result = static_cast<double>(y) / z;
    } 
    else {
        result = 42.0;
    }

    cout << "Final Result is: " << result << endl;
    return 0;
}
#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// ------------------------------------------------------
// Performs a custom calculation based on inputs a, b, c
// ------------------------------------------------------
int computeValue(int a, int b, int c) 
{
    auto calculate = [&](int x) {
        return (x * 3) + 7;
    };

    // Modify c in a predictable pattern
    for (int i = 0; i < 5; ++i) {
        bool subtractB = (i % 2 == 0);
        c = c + a - (subtractB ? b : 0);
    }

    // Final result based on parity of c
    return (c % 2 == 0) ? calculate(a) + b : c / 2;
}

// ------------------------------------------------------
// Main program
// ------------------------------------------------------
int main() 
{
    vector<int> values = {10, 5, 20, 15, 30};
    int x = values[0];
    int y = 0;

    // Combine values with XOR and update y
    for (size_t i = 1; i < values.size(); ++i) {
        x ^= values[i];

        if (values[i] > 10) {
            y += values[i];
        } else {
            y = computeValue(x, y, static_cast<int>(values.size()));
        }
    }

    // Compute z = 2^5 = 32
    int z = 1;
    for (int i = 0; i < 5; ++i) {
        z *= 2;
    }

    // Decide result based on x and y
    double result = 0.0;
    if (x == 35) {
        result = sqrt(static_cast<double>(y));
    } 
    else if (x < 35 && y > 0) {
        result = static_cast<double>(y) / z;
    } 
    else {
        result = 42.0;
    }

    cout << "Final Result is: " << result << endl;
    return 0;
}
#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// ------------------------------------------------------
// Performs a custom calculation based on inputs a, b, c
// ------------------------------------------------------
int computeValue(int a, int b, int c) 
{
    auto calculate = [&](int x) {
        return (x * 3) + 7;
    };

    // Modify c in a predictable pattern
    for (int i = 0; i < 5; ++i) {
        bool subtractB = (i % 2 == 0);
        c = c + a - (subtractB ? b : 0);
    }

    // Final result based on parity of c
    return (c % 2 == 0) ? calculate(a) + b : c / 2;
}

// ------------------------------------------------------
// Main program
// ------------------------------------------------------
int main() 
{
    vector<int> values = {10, 5, 20, 15, 30};
    int x = values[0];
    int y = 0;

    // Combine values with XOR and update y
    for (size_t i = 1; i < values.size(); ++i) {
        x ^= values[i];

        if (values[i] > 10) {
            y += values[i];
        } else {
            y = computeValue(x, y, static_cast<int>(values.size()));
        }
    }

    // Compute z = 2^5 = 32
    int z = 1;
    for (int i = 0; i < 5; ++i) {
        z *= 2;
    }

    // Decide result based on x and y
    double result = 0.0;
    if (x == 35) {
        result = sqrt(static_cast<double>(y));
    } 
    else if (x < 35 && y > 0) {
        result = static_cast<double>(y) / z;
    } 
    else {
        result = 42.0;
    }

    cout << "Final Result is: " << result << endl;
    return 0;
}
#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

// ------------------------------------------------------
// Performs a custom calculation based on inputs a, b, c
// ------------------------------------------------------
int computeValue(int a, int b, int c) 
{
    auto calculate = [&](int x) {
        return (x * 3) + 7;
    };

    // Modify c in a predictable pattern
    for (int i = 0; i < 5; ++i) {
        bool subtractB = (i % 2 == 0);
        c = c + a - (subtractB ? b : 0);
    }

    // Final result based on parity of c
    return (c % 2 == 0) ? calculate(a) + b : c / 2;
}

// ------------------------------------------------------
// Main program
// ------------------------------------------------------
int main() 
{
    vector<int> values = {10, 5, 20, 15, 30};
    int x = values[0];
    int y = 0;

    // Combine values with XOR and update y
    for (size_t i = 1; i < values.size(); ++i) {
        x ^= values[i];

        if (values[i] > 10) {
            y += values[i];
        } else {
            y = computeValue(x, y, static_cast<int>(values.size()));
        }
    }

    // Compute z = 2^5 = 32
    int z = 1;
    for (int i = 0; i < 5; ++i) {
        z *= 2;
    }

    // Decide result based on x and y
    double result = 0.0;
    if (x == 35) {
        result = sqrt(static_cast<double>(y));
    } 
    else if (x < 35 && y > 0) {
        result = static_cast<double>(y) / z;
    } 
    else {
        result = 42.0;
    }

    cout << "Final Result is: " << result << endl;
    return 0;
}
