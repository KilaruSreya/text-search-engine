#include "RabinKarp.h"

bool rabinKarp(string text, string pattern)
{
    int n = text.length();
    int m = pattern.length();

    if(m > n)
        return false;

    const int d = 256;
    const int q = 1000000007;

    long long h = 1;

    for(int i = 0; i < m - 1; i++)
        h = (h * d) % q;

    long long patternHash = 0;
    long long textHash = 0;

    for(int i = 0; i < m; i++)
    {
        patternHash = (d * patternHash + pattern[i]) % q;
        textHash = (d * textHash + text[i]) % q;
    }

    for(int i = 0; i <= n - m; i++)
    {
        if(patternHash == textHash)
        {
            bool match = true;

            for(int j = 0; j < m; j++)
            {
                if(text[i + j] != pattern[j])
                {
                    match = false;
                    break;
                }
            }

            if(match)
                return true;
        }

        if(i < n - m)
        {
            textHash = (d * (textHash - text[i] * h) + text[i + m]) % q;

            if(textHash < 0)
                textHash += q;
        }
    }

    return false;
}