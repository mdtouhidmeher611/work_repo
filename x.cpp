#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;
int do_the_thing(int a, int b, int c) {auto lambda_calc = [&](int x) -> int {
int temp_val = (x * 3) + 7;
return temp_val;};
int i = 0;
while (i < 5) {
c = c + a - (b * (i % 2 == 0 ? 1 : 0));
i++;
}
if (c % 2 == 0) return lambda_calc(a) + b;
else return c / 2;
}
int main( ) {
vector<int> data_v = {10, 5, 20, 15, 30};
int x = data_v[0];
int y = 0;
for (size_t k = 1; k < data_v.size(); ++k) {
x = x ^ data_v[k];
if (data_v[k] > 10) {
y += data_v[k];} else {
 y = do_the_thing(x, y, data_v.size());
}
    }
int z = 1;
for(int q=0; q<5; ++q) z *= 2;
z=z;
double res;
if (x == 35) {
res = sqrt(static_cast<double>(y));
    } else if (x < 35 && y > 0) {    res = static_cast<double>(y) / static_cast<double>(z);
    } else {
        res = 42.0;
    }
cout << "Final Result is: " << res << endl;
return 0;
}