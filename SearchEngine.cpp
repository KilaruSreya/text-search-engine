#include "SearchEngine.h"
#include "RabinKarp.h"
#include <iostream>
#include <fstream>
#include <filesystem>
#include <sstream>
#include <cctype>

using namespace std;
namespace fs = filesystem;

// ----------------------
// Preprocess one document
// ----------------------

void SearchEngine::preprocess(Document &doc)
{
    // Convert to lowercase
    for(char &ch : doc.content)
    {
        ch = tolower((unsigned char)ch);
    }

    // Remove punctuation
    for(char &ch : doc.content)
    {
        if(!isalnum((unsigned char)ch) && !isspace((unsigned char)ch))
        {
            ch = ' ';
        }
    }

    // Split into words
    stringstream ss(doc.content);

    string word;

    while(ss >> word)
    {
        doc.words.push_back(word);

        // Insert into Bloom Filter
        doc.bloomFilter.insert(word);
    }
}

// ----------------------
// Load all documents
// ----------------------

void SearchEngine::loadDocuments(string folderName)
{
    documents.clear();

    for(const auto &entry : fs::directory_iterator(folderName))
{
    // Skip everything except .txt files
    if(entry.path().extension() != ".txt")
        continue;

    ifstream file(entry.path());

    if(!file)
        continue;

    Document doc;

    doc.fileName = entry.path().filename().string();

    string line;

    while(getline(file, line))
    {
        doc.content += line + "\n";
    }

    file.close();

    preprocess(doc);

    documents.push_back(doc);
}

    cout << "Loaded "
         << documents.size()
         << " documents."
         << endl;
}

// ----------------------
// Search
// ----------------------

void SearchEngine::search(string word)
{
    // Convert query to lowercase
    for(char &ch : word)
    {
        ch = tolower((unsigned char)ch);
    }

    cout << "\nSearching...\n\n";

    for(Document &doc : documents)
    {
        if(doc.bloomFilter.possiblyContains(word))
{
    if(rabinKarp(doc.content, word))
    {
        cout << doc.fileName
             << " --> Found"
             << endl;
    }
    else
    {
        cout << doc.fileName
             << " --> False Positive"
             << endl;
    }
}
else
{
    cout << doc.fileName
         << " --> Definitely Not Present"
         << endl;
}
    }
}