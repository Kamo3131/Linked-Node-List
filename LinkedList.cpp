#include "LinkedList.hpp"


/**
 * @brief Default constructor, initializes current node with nullptr.
 * @param maxNodesSaved initializes m_maxNodesSaved.
 */
LinkedList::LinkedList(size_t maxNodesSaved) : m_maxNodesSaved{(maxNodesSaved > 0) ? maxNodesSaved : 10}, m_nodesSaved{0}{}

/**
 * @brief pushes a new node to the list, adding it to the m_next of the current node, 
 * adding the current node as the m_prev of the new node, and assigning the new node as the current node.
 */
void LinkedList::pushNewNode() {
    std::shared_ptr<Node> new_node = std::make_shared<Node>();
    if(!currentNode){
        currentNode = new_node;
        oldestNode = new_node;
    } else {
        new_node->m_prev = currentNode;
        currentNode->m_next = new_node;
        currentNode = new_node;
    }
    m_nodesSaved++;
    // std::cout << "LinkedList: Pushed!\n";
    if(m_nodesSaved > m_maxNodesSaved){
        popOldestNode();
    }
}
    /**
     * @brief Changes oldestNode to oldestNode->next, and deletes the oldest node.
     */
void LinkedList::popOldestNode() {
    
    if(oldestNode) {
        oldestNode = oldestNode->m_next;
        if(oldestNode) {
            oldestNode->m_prev.reset();
        }
        m_nodesSaved--;
        // std::cout << "LinkedList: Poped!\n";
    }
}
/**
 * @brief pops every node, except the current one.
 */
void LinkedList::clearAllNodes() {
    while(m_nodesSaved > 0){
        popOldestNode();
    }
}
/**
 * @brief saves given pieces, to current node.
 */
void LinkedList::addPieceToCurrentNode(const std::unique_ptr<Test>& piece) const {
    // std::cout << "LinkedList: Added!\n";
    currentNode->m_tests.emplace_back(piece->m_a, piece->m_b);
}
/**
 * @brief returns the current node.
 */
std::shared_ptr<Node> LinkedList::getCurrentNode() const {
    return currentNode;
}
/**
 * @brief returns m_maxNodesSaved.
 */
size_t LinkedList::getMaxSize() const {
    return m_maxNodesSaved;
}
/**
 * @brief returns m_nodesSaved.
 */
size_t LinkedList::getCurrentSize() const {
    return m_nodesSaved;
}

void LinkedList::returnToLastNode() {
    if(currentNode){
        // std::cout << "LinkedList: Exists\n";
    }
    if(currentNode->m_prev.expired()){
        // std::cout << "LinkedList: Prev expired\n";
    }
    if(currentNode && !currentNode->m_prev.expired()){
        // std::cout << "LinkedList: Returning\n";    
        currentNode = currentNode->m_prev.lock();
        currentNode->m_next = nullptr;
        --m_nodesSaved;
    }
}