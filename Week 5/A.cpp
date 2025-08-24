// Bai nay deo biet code gen gpt de doc thu cung deo hieu:)))

#include <bits/stdc++.h>
using namespace std;

const int MAXA = 1 << 20; // đủ bao phủ > 300000

struct Node {
    int cnt; // số lượng phần tử trong node
    Node *left, *right;
    Node(): cnt(0), left(nullptr), right(nullptr) {}
};

void insert(Node* root, int x, int bit = 19) {
    root->cnt++;
    if (bit < 0) return;
    int b = (x >> bit) & 1;
    if (b == 0) {
        if (!root->left) root->left = new Node();
        insert(root->left, x, bit - 1);
    } else {
        if (!root->right) root->right = new Node();
        insert(root->right, x, bit - 1);
    }
}

int mex(Node* root, int xorMask, int bit = 19) {
    if (!root) return 0;
    int b = (xorMask >> bit) & 1;
    // Nếu bit=0: ta xem con "b"
    // Nếu con đó chưa đầy đủ thì mex nằm ở đó
    if (bit < 0) return 0;

    if (b == 0) {
        if (root->left && root->left->cnt == (1 << bit)) {
            return (1 << bit) + mex(root->right, xorMask, bit - 1);
        } else {
            return mex(root->left, xorMask, bit - 1);
        }
    } else {
        if (root->right && root->right->cnt == (1 << bit)) {
            return (1 << bit) + mex(root->left, xorMask, bit - 1);
        } else {
            return mex(root->right, xorMask, bit - 1);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M; cin >> N >> M;
    Node* root = new Node();
    for (int i = 0; i < N; i++) {
        int x; cin >> x;
        insert(root, x);
    }

    int curXor = 0;
    while (M--) {
        int x; cin >> x;
        curXor ^= x;
        cout << mex(root, curXor) << "\n";
    }
}
