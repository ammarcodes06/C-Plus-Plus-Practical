#include <iostream>
using namespace std;
struct Block
{
    int data;
    int refCount;                        
};
Block *createBlock(int d)
{
    Block *b = new Block;
    b->data = d;
    b->refCount = 1;
    cout << "Block(" << d << ") created at " << b
         << "  refCount = 1" << endl;
    return b;
}
Block *addReference(Block *b)
{
    b->refCount++;
    cout << "Block(" << b->data << ") new reference added  refCount = "
         << b->refCount << endl;
    return b;
}
void releaseReference(Block *&b)
{
    b->refCount--;
    cout << "Block(" << b->data << ") reference removed    refCount = "
         << b->refCount << endl;
    if (b->refCount == 0)               
    {
        cout << "  >> Block(" << b->data << ") FREED from memory" << endl;
        delete b;
    }
    b = NULL;
}
int main()
{
    Block *a = createBlock(10);
    Block *b = createBlock(20);
    Block *c = addReference(a);         
    cout << endl;
    releaseReference(a);                 
    releaseReference(c);                 
    releaseReference(b);                 
    return 0;
}
