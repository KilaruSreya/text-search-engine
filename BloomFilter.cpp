#include "BloomFilter.h"
#include <iostream>

using namespace std;

// Constructor
BloomFilter::BloomFilter(int bloomSize)
{
    size = bloomSize;
    bits.assign(size, false);
}

// Hash Function 1
long long BloomFilter::hash1(string word)
{
    long long hash = 0;

    for (char ch : word)
    {
        hash = (hash * 31 + (unsigned char)ch) % 1000000007;
    }

    return hash;
}

// Hash Function 2
long long BloomFilter::hash2(string word)
{
    long long hash = 0;

    for (char ch : word)
    {
        hash = (hash * 37 + (unsigned char)ch) % 1000000007;
    }

    return hash;
}

// Hash Function 3
long long BloomFilter::hash3(string word)
{
    long long hash = 0;

    for (char ch : word)
    {
        hash = (hash * 41 + (unsigned char)ch) % 1000000007;
    }

    return hash;
}

// Insert a word
void BloomFilter::insert(string word)
{
    int index1 = (int)((hash1(word) + size) % size);
    int index2 = (int)((hash2(word) + size) % size);
    int index3 = (int)((hash3(word) + size) % size);

    bits.at(index1) = true;
    bits.at(index2) = true;
    bits.at(index3) = true;
}

// Search
bool BloomFilter::possiblyContains(string word)
{
    int index1 = (int)((hash1(word) + size) % size);
    int index2 = (int)((hash2(word) + size) % size);
    int index3 = (int)((hash3(word) + size) % size);

    return bits.at(index1) &&
           bits.at(index2) &&
           bits.at(index3);
}