//An iterator is an object that points to one element inside a container (vector, set, map, …). 
//It works like a bookmark you can move around. It's C++'s general version of a pointer.

/* Why it's needed :

    With a vector or an array, you can reach elements by position with v[i]. 
    A set is a tree, though, and its elements are scattered around memory,so there is no "position i".
    An iterator gives you one consistent way to reach elements in any container:

        *it gets the element it points to
        it++ moves to the next element
        it-- moves to the previous element

Inside, each container implements these its own way. 
In a vector, it++ moves to the next memory slot. 
In a set, it++ moves to the in-order successor in the tree. Your code looks exactly the same in both cases.


begin() and end()
   { 2, 5, 8, 11 }
     ↑            ↑
 s.begin()      s.end()


--> begin() points to the first element (the smallest one, in a set).
--> end() points to the position one past the last element. 
    It isn't an element at all, so you must never dereference it with *s.end().
--> Because end() points past the last element, ranges are half-open: [begin, end). 
    That's why loops stop when   it != end:

CODE:
for (auto it = s.begin(); it != s.end(); it++)
    cout << *it << " ";        // 2 5 8 11

for (auto x : s)    is shorthand for exactly this loop.

It's also why functions like find return end() to mean "not found".
It's a value that can never be a real element.

COMMON OPERATIONS :

auto it = s.begin();     // auto saves you writing set<int>::iterator
cout << *it;             // the value it points to
it++; it--;              // move forward / back
next(it), prev(it)       // copies of it, moved one step forward / back
*s.rbegin()              // last element (a reverse iterator)

For a map, the iterator points to a key–value pair:
CODE:
    auto it = m.find("apple");
    it->first;   // the key
    it->second;  // the value

This explains a few things from earlier:

std::lower_bound on a set is O(n). Binary search needs to jump to the middle, but a set iterator can only take single steps. s.lower_bound avoids this because it walks the tree directly.
You can't write s.begin() + 3. Use next(s.begin(), 3) instead. It works, but it takes O(3) steps.
Iterators can become invalid

An iterator can stop pointing to anything valid after you change the container:

set / map: erase(it) kills only it. Every other iterator stays valid, and inserting never breaks existing iterators. (Rotations rearrange tree links, but each node stays where it is in memory.)
vector: push_back can resize the vector and move all its elements, which breaks every iterator into it.

Here's the safe way to erase while looping through a set:
CODE:

for (auto it = s.begin(); it != s.end(); ) {
    if (*it % 2 == 0) it = s.erase(it);   // erase returns the next valid iterator
    else it++;
}
*/

/* IS ITERATOR AND POINTER SAME ?

Not quite. A pointer is one kind of iterator, but most iterators are not pointers.
A pointer stores a raw memory address. p++ means "add sizeof(T) to the address", 
which only makes sense when the elements sit next to each other in memory, like in an array.

"Iterator" is a role, not one specific type. Anything that supports *, ++ 
(and sometimes --, +, and so on) with the expected meaning counts as an iterator.
Each container provides its own iterator type that knows how to move through that container.

    Array: a plain pointer already does all of this, so it is an iterator.
           That's why sort(a, a + n) works.
    vector: its iterator is basically a pointer wrapped in a class.
            it++ moves to the next memory slot.
    set: its iterator is a small class that holds a pointer to a tree node.
         Its ++ is overloaded to find the in-order successor (go right, then all the way left, or climb back up through the parents).
        Adding to an address would land on garbage, because tree nodes are scattered around memory.

Roughly, a set iterator looks like this:
CODE:

struct SetIterator {
    Node* node;                          // holds a pointer inside
    int& operator*() { return node->value; }
    SetIterator& operator++() { node = inorderSuccessor(node); return *this; }
};

--> So a set iterator contains a pointer, but ++ on it does something very 
    different from ++ on a pointer.

In one line:
     An iterator is a pointer-like object that knows how its container is laid out.
     A pointer is the simplest kind of iterator, and it only works for contiguous memory.

*/