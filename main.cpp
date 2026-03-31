#include <iostream>
#include "template.h"

using namespace sjtu;

int main() {
    // Initialize memory manager
    resetMemory();

    // Simple test
    MemoryBlock* block1 = allocate(100);
    if (block1 != nullptr) {
        std::cout << "Allocated block at address: " << block1->address << ", size: " << block1->size << std::endl;
    }

    // More comprehensive tests could be added here

    return 0;
}
