#include<bits/stdc++.h>
using namespace std;

// trie node
// we can also make this trieNode using structure

class TrieNode {
    public :
        char data;
        TrieNode* child[26];
        bool flag; // to check that is is terminal node or not

        TrieNode(char ch){
            data = ch;
            for(int i=0;i<26;i++){
                child[i] = NULL;
            }
            flag = false;
        }
};

class Trie {
    public :

        /** Initialization of Trie Data Structure **/
        Trie (){
        }

        /** insertion of wordin Trie **/
        void Insert(string word){


            for(char ch : word){

            }
        }

        /** Searching if a word is present in Trie **/
        bool Search(string word){
        }

        /** check Prefix / a word starts with ...**/
        bool startWith(string pre){
        }

};
