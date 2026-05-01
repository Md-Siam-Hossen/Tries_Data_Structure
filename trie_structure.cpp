#include<bits/stdc++.h>
using namespace std;

#define lt long int
#define ll long long int
#define cn cin
#define co cout
#define nl endl
#define vec vector
#define pb push_back
#define all(v) v.begin(), v.end()
#define loop(i,n) for(int i=0; i<(n); i++)

class TrieNode{
public:
	TrieNode *children[26];

	bool isLeaf;

	TrieNode(){
		isLeaf = false;
		for(int i=0;i<26;i++){
			children[i] = nullptr;
		}
	}
};

void insert(TrieNode *root, const string &key){
	TrieNode *curr = root;

	for(char c : key){
		if(curr->children[c-'a'] == nullptr){
			TrieNode *newNode = new TrieNode();

			curr->children[c-'a'] = newNode;
		}

		curr = curr->children[c-'a'];
	}

	curr->isLeaf = true;
}


bool search(TrieNode *root, const string &key){
	if(root == nullptr){
		return false;
	}

	TrieNode *curr = root;

	for(char c : key){
		if(curr->children[c-'a'] == nullptr){
			return false;
		}

		curr = curr->children[c-'a'];
	}

	return curr->isLeaf;
}


bool isPrefix(TrieNode *root, const string &Prefix){
	
	TrieNode *curr = root;

	for(char c : Prefix){
		if(curr->children[c-'a']==nullptr){
			return false;
		}
		curr = curr->children[c-'a'];
	}

	return true;
}

void solve(){
	TrieNode *root = new TrieNode();

	for(int i=0;i<5;i++){
		string str;
		//co<<"Enter your key : "<<nl; 
		cn>>str;
		insert(root, str); 
	}

	for(int i=0;i<5;i++){
		string str;
		//co<<"Search for key : "<<nl;
		cn>>str;
		if(search(root, str)){
			co<<"Found ";
		}
		else{
			co<<"Not found ";
		}
	}
	co<<nl;

	for(int i=0;i<5;i++){
		string str;
		//co<<"Search for prefix : "<<nl;
		cn>>str;

		if(isPrefix(root, str)){
			co<<"Found ";
		}
		else{
			co<<"Not Found ";
		}
	}
	co<<nl;
}

int main(){
    ios::sync_with_stdio(false);
    cn.tie(nullptr);
    co.tie(nullptr);

    solve();
    
}
