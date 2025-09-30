#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

// Struktura za čvor stabla
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

// Funkcija za pronalaženje svih putanja i njihovih suma
void findPaths(TreeNode* root, int sum, unordered_map<int, int>& pathSums, vector<int>& path, int& maxCount) {
    if (!root) return;

    path.push_back(root->val);
    sum += root->val;

    // Ako je list
    if (!root->left && !root->right) {
        pathSums[sum]++;
        maxCount = max(maxCount, pathSums[sum]);
    } else {
        // Rekurzija za lijevo i desno podstablo
        findPaths(root->left, sum, pathSums, path, maxCount);
        findPaths(root->right, sum, pathSums, path, maxCount);
    }

    path.pop_back(); // Vraćanje na prethodno stanje
}

// Funkcija koja vraća maksimalni broj putanja sa istom sumom
int max_broj_istih_putanja(TreeNode* root) {
    unordered_map<int, int> pathSums;
    vector<int> path;
    int maxCount = 0;
    findPaths(root, 0, pathSums, path, maxCount);
    return maxCount;
}

int main() {
    TreeNode* root = new TreeNode(2);
    root->left = new TreeNode(7);
    root->right = new TreeNode(5);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(6);
    root->right->left = new TreeNode(1);
    root->right->right = new TreeNode(9);
    root->right->right->left = new TreeNode(4);
    root->right->right->right = new TreeNode(8);

    int maxCount = max_broj_istih_putanja(root);
    cout << "Maksimalni broj putanja sa istom sumom je: " << maxCount << endl;

    return 0;
}

