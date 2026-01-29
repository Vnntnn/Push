#include <iostream>
#include <vector>
using namespace std;

class GapBuffer {
    private:
        char* buffer; // String storing
        int bufferSize; // Gap preserving
        int gapStart;
        int gapEnd;
    
        void grow() {
            // Re-allocate
        }
    
    public:
        // constructor
        GapBuffer(int size) {
            bufferSize = size;
            buffer = new char[bufferSize];
            gapStart = 0;
            gapEnd = size - 1;
        }

        // return memory resources buffer after not using
        ~GapBuffer() {
            delete[] buffer;
        }

        void insert(char c) {
            if (gapStart >= gapEnd) {
                cout << "Can't insert any character in this line";
                return;
            }

            buffer[gapStart] = c;
            gapStart++;
        }

        void backspace() {

        }

        void moveLeft() {
            if (gapStart > 0) {

            }
        }

        void moveRight() {
            if (gapEnd < bufferSize - 1) {

            }
        }

        void display() {
            int characterCount = 0;
            for (int i = 0; i < gapStart; i++) cout << buffer[i]; characterCount++;
            for (int i = gapEnd + 1; i < bufferSize; i++) cout << buffer[i]; characterCount++;
            cout << endl;
            cout << characterCount << endl;
        }
};

int main() {
    GapBuffer g(10);
    g.insert('a');
    g.insert('b');
    g.insert('c');
    g.insert('d');
    g.insert('e');
    g.display();
}