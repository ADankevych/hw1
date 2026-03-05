#include <bitset>
#include <cstdint>
#include <cstring>
#include <iostream>
#include <algorithm>
using namespace std;


//     1) Implement functions for both single and double precision floating point:
// a) Create function to convert floating-point value to its bitwise representation.
uint32_t floatToBits(float value)
{
    uint32_t bits;
    memcpy(&bits, &value, sizeof(float));
    return bits;
}

uint64_t doubleToBits(double value)
{
    uint64_t bits;
    memcpy(&bits, &value, sizeof(double));
    return bits;
}

// b) Create function to convert bitwise representation of floating-point value to an actual floating-point value.
float bitsToFloat(uint32_t bits)
{
    float value;
    memcpy(&value, &bits, sizeof(float));
    return value;
}
double bitsToDouble(uint64_t bits)
{
    double value;
    memcpy(&value, &bits, sizeof(double));
    return value;
}

// 2) Implement functions for both single and double precision floating point:
// a) Check if floating-point value is finite value. Refer to isfinite function in C++ language.
bool isFinite(float x)
{
    return isfinite(x);
}
bool isFinite(double x)
{
    return isfinite(x);
}

// b) Check if floating-point value is any infinity value. Refer to isinf function in C++ language.
bool isInfinity(float x)
{
    return isinf(x);
}
bool isInfinity(double x)
{
    return isinf(x);
}
// c) Check if floating-point value is positive infinity value.
bool isPositiveInfinity(float x)
{
    return isinf(x) && x > 0;
}
bool isPositiveInfinity(double x)
{
    return isinf(x) && x > 0;
}
// d) Check if floating-point value is negative infinity value.
bool isNegativeInfinity(float x) {
    return isinf(x) && x < 0;
}
bool isNegativeInfinity(double x)
{
    return isinf(x) && x < 0;
}
// e) Check if floating-point value is any zero value.
bool isZero(float x)
{
    return x == 0.0f;
}
bool isZero(double x)
{
    return x == 0.0;
}
// f) Check if floating-point value is positive zero value.
bool isPositiveZero(float x)
{
    return x == 0.0f && !signbit(x);
}
bool isPositiveZero(double x)
{
    return x == 0.0 && !signbit(x);
}
// g) Check if floating-point value is negative zero value.
bool isNegativeZero(float x)
{
    return x == 0.0f && signbit(x);
}
bool isNegativeZero(double x)
{
    return x == 0.0 && signbit(x);
}
// h) Check if floating-point value is not a number value.
bool isNaN(float x)
{
    return isnan(x);
}
bool isNaN(double x)
{
    return isnan(x);
}
// i) Check if floating-point value is normal value.
bool isNormal(float x)
{
    return isnormal(x);
}
bool isNormal(double x)
{
    return isnormal(x);
}
// j) Check if floating-point value is subnormal value.
bool isSubnormal(float x)
{
    return fpclassify(x) == FP_SUBNORMAL;
}
bool isSubnormal(double x)
{
    return fpclassify(x) == FP_SUBNORMAL;
}
// k) Check if floating-point value is signed. Refer to signbit function in C++ language.
bool isSigned(float x)
{
    return signbit(x);
}
bool isSigned(double x)
{
    return signbit(x);
}
// l) Classify floating-point value. See fpclassify function in C++ language.
const char* classifyFloat(float x)
{
    switch (fpclassify(x))
    {
        case FP_INFINITE:
            return "Infinite";
        case FP_NAN:
            return "NaN";
        case FP_NORMAL:
            return "Normal";
        case FP_SUBNORMAL:
            return "Subnormal";
        case FP_ZERO:
            return "Zero";
        default:
            return "Unknown";
    }
}
const char* classifyDouble(double x)
{
    switch (fpclassify(x))
    {
        case FP_INFINITE:
            return "Infinite";
        case FP_NAN:
            return "NaN";
        case FP_NORMAL:
            return "Normal";
        case FP_SUBNORMAL:
            return "Subnormal";
        case FP_ZERO:
            return "Zero";
        default:
            return "Unknown";
    }
}

// 3) Implement functions for both single and double precision floating point:
// a) To get an absolute value of floating-point value. Refer to abs function in C++ language.
float absValue(float x)
{
    return abs(x);
}
double absValue(double x)
{
    return abs(x);
}
// b) To get min of two values of floating-point value. Refer to min function in C++ language.
float minValue(float a, float b)
{
    return min(a, b);
}
double minValue(double a, double b)
{
    return min(a, b);
}
// c) To get max of two values of floating-point value. Refer to max function in C++ language.
float maxValue(float a, float b)
{
    return max(a, b);
}
double maxValue(double a, double b)
{
    return max(a, b);
}
// d) To clamp between two floating-point values. Refer to clamp function in C++ language.
float clampValue(float value, float minVal, float maxVal)
{
    return clamp(value, minVal, maxVal);
}
double clampValue(double value, double minVal, double maxVal)
{
    return clamp(value, minVal, maxVal);
}

// 4) Implement functions for both single and double precision floating point:
// a) Compare two floating-point values for equality with specified precision.
bool equalsWithPrecision(float a, float b, float epsilon)
{
    return fabs(a - b) <= epsilon;
}
bool equalsWithPrecision(double a, double b, double epsilon)
{
    return fabs(a - b) <= epsilon;
}
// b) Compare two arbitrary floating-point values for equality.
bool equals(float a, float b)
{
    return a == b;
}
bool equals(double a, double b)
{
    return a == b;
}
// c) Compare two floating-point values for through less operator with specified precision.
bool lessWithPrecision(float a, float b, float epsilon)
{
    return a < b - epsilon;
}
bool lessWithPrecision(double a, double b, double epsilon)
{
    return a < b - epsilon;
}
// d) Compare two arbitrary floating-point values through less operator.
bool less(float a, float b)
{
    return a < b;
}
bool less(double a, double b)
{
    return a < b;
}
// e) Compare two floating-point values for greater operator with specified precision.
bool greaterWithPrecision(float a, float b, float epsilon)
{
    return a > b + epsilon;
}
bool greaterWithPrecision(double a, double b, double epsilon)
{
    return a > b + epsilon;
}
// f) Compare two arbitrary floating-point values through greater operator.
bool greater(float a, float b)
{
    return a > b;
}
bool greater(double a, double b)
{
    return a > b;
}
// 5) Cover implemented functions through unit-testing with framework like Google Tests or Boost Tests
#define EXPECT_EQ(a,b) do { \
if ((a) != (b)) \
cout << "[FAILED] " #a " != " #b << endl; \
else \
cout << "[PASSED] " #a " == " #b << endl; \
} while(0)

#define EXPECT_TRUE(expr) do { \
if (!(expr)) \
cout << "[FAILED] " #expr << endl; \
else \
cout << "[PASSED] " #expr << endl; \
} while(0)


// 6) Compute decimal representation of:
// a) Compute decimal representation of 00111111000110011001100110011010 (Little Endian)
// b) Compute decimal representation of 01000010111101110011100110010011 (Little Endian)
// c) Compute decimal representation of 11000011010111101001110011001010 (Little Endian)
float binaryLittleEndianToFloat(uint32_t LittleEndian) {
    uint32_t b = ((LittleEndian & 0xFF) << 24) | ((LittleEndian & 0xFF00) << 8) | ((LittleEndian & 0xFF0000) >> 8) | ((LittleEndian & 0xFF000000) >> 24);
    float f;
    memcpy(&f, &b, sizeof(f));
    return f;
}


int main()
{
    float f = -20.123f;
    uint32_t fBits = floatToBits(f);
    float fRecovered = bitsToFloat(fBits);
    EXPECT_EQ(f, fRecovered);

    double d = -20.123;
    uint64_t dBits = doubleToBits(d);
    double dRecovered = bitsToDouble(dBits);
    EXPECT_EQ(d, dRecovered);

    float a = 0.5f + 1.0f;
    float b = 1.5f;
    EXPECT_TRUE(equalsWithPrecision(a,b,1e-6f));

    EXPECT_TRUE(equals(5.0f, 5.0f));

    float inf = numeric_limits<float>::infinity();
    float nanVal = numeric_limits<float>::quiet_NaN();
    EXPECT_TRUE(isInfinity(inf));
    EXPECT_TRUE(isNaN(nanVal));

    // Little Endian:
    uint32_t le1 = 0x3F19999A; // 00111111 00011001 10011001 10011010
    uint32_t le2 = 0x42F73993; // 01000010 11110111 00111001 10010011
    uint32_t le3 = 0xC35E739A; // 11000011 01011110 01110011 10011010

    cout << binaryLittleEndianToFloat(le1) << endl;
    cout << binaryLittleEndianToFloat(le2) << endl;
    cout << binaryLittleEndianToFloat(le3) << endl;
    return 0;
}


// 7) Provide a detailed response to the questions below:
// d) We have a floating-point variable X. Is it possible for expression (X != X) to be true?
//      Yes, but only if X is NaN.
// e) We have a floating-point variable X, we have expression (Y = X * 0). Is it safe to assume that Y is always 0?
//      No, also if X is equal to NaN we will have NaN.
// f) We have a floating-point variables X and Y. Is it possible for expression ((X + Y) == X) to be true?
//      Yes, if Y is soooo small.
// g) We have a floating-point variables X, Y and Z. It is safe to assume that ((X + Y) + Z) == (X + (Y + Z)) is true?
//      Not always, because of округлення, we can have different results.