#include "header.h"



void Trie::add_Word(const string& word) {
    Node* p = root;
    for (char c : word) {         

        if (p->child[c - 'a'] == nullptr) {
            p->child[c - 'a'] = new Node();
        }
        p = p->child[c - 'a'];

    }
    p->checkEnd = true;
}


void Trie::delete_trie(Node* node) {
    for (int i = 0; i < 26; i++) {
        if (node->child[i] != nullptr) {
            delete_trie(node->child[i]);
            node->child[i] = nullptr;
        }
    }
    delete node;
}

void Trie::dfs(Node* node, string wrod, list<string>& result) {
    if (node->checkEnd) {
        result.push_back(wrod);
    }
    for (int i = 0; i < 26; i++) {
        if (node->child[i] != nullptr) {
            char next_char = 'a' + i;
            dfs(node->child[i], wrod + next_char, result);
        }
    }
}


Trie::Node* Trie::searchNode(const string& word)
{
    Node* node = Trie::root;
    for (char c : word) {
        if (node->child[c - 'a'] == nullptr) return nullptr;
        node = node->child[c - 'a'];
    }

    return node;
}

void Trie::searchAndSort(const string& word )
{
    list<string> result ;
    Node*  node = searchNode(word);
    if (node != nullptr) {
        dfs(node, word, result);

    }
    
    for (string s : result) {
        cout<< s + "\n";
    }
    
}

void Trie::edit(const string& oldWord, const string& newWord)
{
    Node* node = searchNode(oldWord);
    if (node != nullptr&&node->checkEnd) {
        node->checkEnd = false;
        add_Word(newWord);

    }
    else
    {
        cout << "\n Tu " << oldWord << " khong ton tai\n";
    }
}




//*****MENU*****
void Trie::menu()
{   
    cout << "Tim kiem va sap xep tu dien bang cay Trie\n";
    cout << "=================MENU================\n";
    cout << "1. nhap tu dien\n";
    cout << "2. tim kiem tu dien\n";
    cout << "3. In tat ca tu trong tu dien\n";
   
    cout << "4. Sua tu \n";
    cout << "5. Thoat!!!\n";
    cout << "=====================================\n";
}

int Trie::ChonMenu()
{
    
    Trie::menu();
    int n = 0;
    cout << "\n\nMoi chon menu: ";
    cin >> n;
    
    if (n > 0 || n < 6) return n;
       
    else return ChonMenu();    
    
}

void Trie::XuLyMenu()
{
    int chon = ChonMenu();
    string word, newWord;
    
    switch (chon)
    {
    case 1:
        system("cls");
        cout << "Nhap tu muon them vao tu dien: ";
        cin >> word;
        add_Word(word);
        system("cls");
        cout << "Cac tu co trong tu dien:\n";
        searchAndSort("");
        break;

    case 2:
        system("cls");
        cout << "Nhap tu muon tim trong tu dien: ";
        cin >> word;
        searchAndSort(word);
        break;    

    case 3:
        system("cls");
        cout << "Cac tu co trong tu dien:\n";
        searchAndSort("");
        break;

    
    case 4:
        cout << "Sua tu: ";
        cin >> word;
        cout << "\nThanh tu : ";
        cin >> newWord;
        edit(word, newWord);
        system("cls");
        cout << "Cac tu co trong tu dien:\n";
        searchAndSort("");
        break;
    case 5:
        cout << "Thoat!!!\n";
        Trie::~Trie();
        exit(1);
        break;

    }

    
}
