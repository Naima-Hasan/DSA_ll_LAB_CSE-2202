#include <bits/stdc++.h>
using namespace std;

struct Node
{
    char ch;
    int freq;
    Node *left, *right;
    Node(char c, int f)
    {
        ch = c;
        freq = f;
        left = right = nullptr;
    }
};
struct Compare
{
   bool operator()(Node* a, Node* b)
   {
     return a->freq > b->freq;
   }

};

void printCodes(Node *root, string code)
{
    if (!root)
        return;
    if (!root->left && !root->right)
    {
        cout << root->ch << " : " << code << endl;
        return;
    }

    printCodes(root->left, code + "0");
    printCodes(root->right, code + "1");
}

int main()
{
    string text = "I love Baust";
    map<char, int> mp;

    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] != ' ')
        {
            mp[text[i]]++;
            continue;
        }
    }

    priority_queue<Node *, vector<Node *>, Compare> pq;
    for (auto it : mp)
    {
        pq.push(new Node(it.first, it.second));
    }

    while (pq.size() > 1)
    {
        Node *left = pq.top();
        pq.pop();               //node with the lowest frequency is extracted (this will be the left child).
        Node *right = pq.top();
        pq.pop();               //node with the second lowest frequency is extracted (this will be the right child).

        Node *merged = new Node('$', left->freq + right->freq);
        merged->left = left;
        merged->right = right;

        pq.push(merged);
    }

    Node *root = pq.top();//last remaining node in the queue is the root of the Huffman Tree

    cout << "Huffman Encoding is: " << endl;
    printCodes(root, " ");

    return 0;
}