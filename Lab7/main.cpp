#include "BudgetStudent.h"
#include "PaidStudent.h"

#include <iostream>
#include <vector>

int main() {
    BudgetStudent alice("Alice", 1500), ivan("Ivan", 1200);
    PaidStudent bob("Bob", 200000);
    std::vector<Student*> students{&alice, &bob, &ivan};
    int total = 0;
    for (const Student* student : students) {
        total += student->getTuition();
        std::cout << student->getName() << " (" << student->getStatus()
                  << "), tuition: " << student->getTuition() << '\n';
    }
    std::cout << "Total: " << total << '\n';
}
