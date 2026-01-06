#include <iostream>
#include <vector>

using namespace std;

vector<int> s1, s2, s3;
int moves = 0;

bool verifyStacks() {
    bool good = true;
    for (int i: s1)
        good
}

void moveDisk(vector<int> &from, vector<int> &to) {
    int disk = from.back();
    to.push_back(disk);
    from.pop_back();
    moves++;
}

vector<int> findFreeStack(vector<int> a, vector<int> b) {
    if (a==s1 && b==s2 || a==s2 && b==s1) return s3;
	else if (a==s2 && b==s3 || a==s3 && b==s2) return s1;
    else return s2;
	//else if (a==s1 && b==s3 || a==s3 && b==s1) return s2;
}

void moveGroup(vector<int> &from, vector<int> &to, int size) {
    if (size == 1) {
        moveDisk(from, to);
        return;
    }

    // Recursive case
    vector<int> intermediate = findFreeStack(from, to);
    moveGroup(from, intermediate, size-1);
    moveDisk(from, to);
    moveGroup(intermediate, to, size-1);
    return;

}

int main() {

    // Define number of starting disks
    int NUM_DISKS = 3;

    // Setup stacks
    for (int i=1; i<=NUM_DISKS; i++) {
        s1.push_back(i);
    }

    cout << NUM_DISKS << " starting disks" << endl;
    moveGroup(s1, s3, NUM_DISKS);
    cout << moves << " moves";

}