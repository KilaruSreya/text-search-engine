#ifndef DOCUMENT_H
#define DOCUMENT_H

#include <string>
#include <vector>
#include "BloomFilter.h"

using namespace std;

class Document
{
public:
    string fileName;
    string content;
    vector<string> words;

    BloomFilter bloomFilter;
};

#endif
