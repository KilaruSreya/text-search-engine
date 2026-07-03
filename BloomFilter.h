#ifndef BLOOMFILTER_H
#define BLOOMFILTER_H

#include <vector>
#include <string>

using namespace std;

class BloomFilter
{
private:

    vector<bool> bits;

    int size;

    long long hash1(string word);

    long long hash2(string word);

    long long hash3(string word);

public:

    BloomFilter(int bloomSize = 50000);

    void insert(string word);

    bool possiblyContains(string word);
};

#endif