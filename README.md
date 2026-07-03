# Text Search Engine using Rabin-Karp and Bloom Filters

## Overview

This project is a **text-based search engine** developed in **C++** that efficiently searches for a keyword across multiple text documents.

Instead of searching every document directly, the project first uses a **Bloom Filter** to quickly eliminate documents that definitely do not contain the keyword. For the remaining candidate documents, the **Rabin-Karp string matching algorithm** is used to perform exact pattern matching.

This combination reduces unnecessary searches and improves overall search efficiency.

---

## Features

- Load multiple text documents automatically.
- Convert text to lowercase.
- Remove punctuation.
- Tokenize text into words.
- Build one Bloom Filter for every document.
- User-friendly command-line search interface.
- Rabin-Karp algorithm for exact keyword matching.
- Avoid unnecessary searches using Bloom Filters.
- Supports searching across an entire folder of documents.

---

## Technologies Used

- C++
- STL (Vector, String, Filesystem)
- Bloom Filters
- Rabin-Karp Algorithm
- File Handling

---

## Project Structure

```
SearchEngine/
│
├── main.cpp
├── Document.h
├── BloomFilter.h
├── BloomFilter.cpp
├── RabinKarp.h
├── RabinKarp.cpp
├── SearchEngine.h
├── SearchEngine.cpp
│
└── string_match/
      ├── alt.atheism.txt
      ├── comp.graphics.txt
      ├── ...
```

---

## Working

### Step 1

Load every text file from the folder.

↓

### Step 2

Preprocess the text

- Convert to lowercase
- Remove punctuation
- Split into words

↓

### Step 3

Build a Bloom Filter for every document.

↓

### Step 4

User enters a keyword.

↓

### Step 5

Bloom Filter checks whether the word may exist.

- Definitely Not Present → Skip the document.
- Maybe Present → Run Rabin-Karp.

↓

### Step 6

Rabin-Karp performs exact string matching.

↓

### Step 7

Display matching document names.

---

## Example

```
Loaded 20 documents.

Enter word to search:

computer

Searching...

comp.graphics.txt       --> Found
comp.sys.ibm.pc.hardware.txt --> Found
comp.windows.x.txt      --> Found
```

---

## Why Bloom Filters?

Searching every document is inefficient.

Bloom Filters quickly determine whether a document definitely does not contain the searched word.

This avoids unnecessary execution of Rabin-Karp on irrelevant documents.

---

## Advantages

- Faster than searching every file.
- Memory efficient.
- Modular C++ implementation.
- Easy to extend for larger datasets.

---

## Future Improvements

- Phrase search
- Multi-keyword search
- Ranking documents using TF-IDF
- GUI using Qt
- Highlight matched keywords
- Search result ranking
- Parallel searching using multithreading

---

## Dataset

This project uses the **20 Newsgroups** text dataset for testing and evaluation.

---

## How to Compile

```
g++ -std=c++17 main.cpp SearchEngine.cpp BloomFilter.cpp RabinKarp.cpp -o search.exe
```

---

## Run

```
./search.exe
```

or on Windows

```
search.exe
```

---

## Concepts Used
- Hashing
- Polynomial Hashing
- Bloom Filters
- Rabin-Karp Algorithm
- File Handling
- STL Containers
- Time Optimization

---

## Author

Sreya Kilaru