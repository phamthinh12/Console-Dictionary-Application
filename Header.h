#ifndef HEADER_H
#define HEADER_H

#include <iostream>
#include <string>
#include <conio.h>
#include<list>

using namespace std;

struct Trie {
    struct Node {
        Node* child[26];
        bool checkEnd;

       

        Node() {
            for (int i = 0; i < 26; i++) {
                child[i] = nullptr;
            }
            checkEnd = false;
        }
    };

    Node* root;

   
    Trie() {
        root = new Node();
    }


    ~Trie() {
        delete_trie(root);
        root = nullptr;
        cout << "***Da Xoa***\n";
    }

    void add_Word(const string& s);
    void delete_trie(Node* node);    
    void dfs(Node* node, string current_word, list<string>& result );  
    Node* searchNode(const string& word);
    void searchAndSort(const string& word );
    void edit(const string& oldWord,const string& newWord);
    
    

    //********
    void menu();
    int ChonMenu();
    void XuLyMenu();
};

#endif