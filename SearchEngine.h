#ifndef SEARCHENGINE_H
#define SEARCHENGINE_H

#include <vector>
#include <string>
#include "Document.h"

using namespace std;

class SearchEngine
{
private:

    vector<Document> documents;

    void preprocess(Document &doc);

public:

    void loadDocuments(string folderName);

    void search(string word);
};

#endif