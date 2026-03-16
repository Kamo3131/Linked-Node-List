#include "LinkedList.hpp"
#include <vector>

int main(){
    LinkedList history(5);
    history.pushNewNode();
    history.addPieceToCurrentNode(std::make_unique<Test>(2, 3));
    history.pushNewNode();
    history.addPieceToCurrentNode(std::make_unique<Test>(2, 4));
    history.pushNewNode();
    history.addPieceToCurrentNode(std::make_unique<Test>(2, 5));
    history.pushNewNode();
    history.addPieceToCurrentNode(std::make_unique<Test>(2, 6));
    history.pushNewNode();
    history.addPieceToCurrentNode(std::make_unique<Test>(2, 7));
    history.pushNewNode();
    history.addPieceToCurrentNode(std::make_unique<Test>(2, 8));
    std::cout << history.getCurrentNode()->m_tests[0].m_a << " " << history.getCurrentNode()->m_tests[0].m_b << std::endl;
    history.returnToLastNode();
    std::cout << history.getCurrentNode()->m_tests[0].m_a << " " << history.getCurrentNode()->m_tests[0].m_b << std::endl;
    std::cout << history.getCurrentSize() << "\n";
    history.clearAllNodes();
    history.pushNewNode();
    history.addPieceToCurrentNode(std::make_unique<Test>(1, 4));
    std::cout << history.getCurrentNode()->m_tests[0].m_a << " " << history.getCurrentNode()->m_tests[0].m_b << std::endl;
    std::cout << history.getCurrentSize() << "\n";
}