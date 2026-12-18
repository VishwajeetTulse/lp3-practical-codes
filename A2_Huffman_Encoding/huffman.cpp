#include <iostream>
#include <queue>
using namespace std;

struct Node {
    char ch;
    int freq;
    Node *left, *right;
};

struct Compare {
    bool operator()(Node* a, Node* b) { return a->freq > b->freq; }
};

void print(Node* root, string code) {
    if (!root->left) {
        cout << root->ch << " : " << (code == "" ? "0" : code) << endl;
        return;
    }
    print(root->left, code + "0");
    print(root->right, code + "1");
}

int main() {
    int n, f;
    char c;
    priority_queue<Node*, vector<Node*>, Compare> pq;
    cout << "Enter number of chars: ";
    cin >> n;
    cout << "Enter the ch and its freq: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> c >> f;
        pq.push(new Node{c, f, NULL, NULL});
    }
    while (pq.size() > 1) {
        Node* l = pq.top(); pq.pop();
        Node* r = pq.top(); pq.pop();
        pq.push(new Node{'$', l->freq + r->freq, l, r});
    }
    cout << "Huffman Code: " << endl;
    print(pq.top(), "");
}
