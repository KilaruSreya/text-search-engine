#include <iostream>
#include "SearchEngine.h"

using namespace std;

int main()
{
    SearchEngine engine;

    engine.loadDocuments("string_match");

    string query;

    while (true)
    {
        cout << "\n=====================================\n";
        cout << "      TEXT SEARCH ENGINE\n";
        cout << "=====================================\n";

        cout << "\nEnter word to search (type exit to quit): ";

        cin >> query;

        if(query == "exit")
            break;

        engine.search(query);
    }

    return 0;
}