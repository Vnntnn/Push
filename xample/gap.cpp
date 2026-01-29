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
            // Re alloc
            int newSize = bufferSize * 2;
            char* newBuffer = new char[newSize];
            for (int i = 0; i < gapStart; ++i) {
                newBuffer[i] = buffer[i];
            }
            int rightCount = bufferSize - gapEnd - 1;
            int newGapEnd = newSize - rightCount - 1;
            for (int i = 0; i < rightCount; ++i) {
                newBuffer[newGapEnd + 1 + i] = buffer[gapEnd + 1 + i];
            }
            delete[] buffer;
            buffer = newBuffer;
            gapEnd = newGapEnd;
            bufferSize = newSize;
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
                cout << "Can't insert any character in this line" << endl;
                return;
            }

            buffer[gapStart] = c;
            gapStart++;
        }

        void backspace() {

        }

        void moveLeft() {
            if (gapStart == 0) {
                cout << "Gap start less than zero" << endl;
                return;
            }
            gapStart--;
            buffer[gapEnd] = buffer[gapStart];
            gapEnd--;
        }
        
        void moveRight() {
            if (gapEnd == bufferSize - 1) {
                cout << "Gap end is not limit within buffer range" << endl;
                return;
            }
            buffer[gapStart] = buffer[gapEnd + 1];
            gapEnd++;
            gapStart++;
        }

        void display() {
            int characterCount = 0;
            for (int i = 0; i < gapStart; i++) { cout << buffer[i]; characterCount++; }
            for (int i = gapEnd + 1; i < bufferSize; i++) { cout << buffer[i]; characterCount++; }
            cout << endl;
            cout << characterCount << endl;
        }
};

int main() {
    GapBuffer g(10);
    g.insert('a');
    g.insert('b');
    g.insert('c');
    g.moveLeft();
    g.insert('X');
    g.display();
}