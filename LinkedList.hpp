#include <iostream>
#include <vector>
#include <memory>

struct Test {
    Test(const short a, const short b) : m_a{a}, m_b{b}{}
    short m_a;
    short m_b;
};

struct Node {
    std::weak_ptr<Node> m_prev;
    std::vector<Test> m_tests; 
    std::shared_ptr<Node> m_next;
};


/**
 * @brief Linked List of fixed number of nodes, that happened before current turn.
 */
class LinkedList {
    public:
    /**
     * @brief Default constructor, initializes current node with nullptr.
     * @param maxNodesSaved initializes m_maxNodesSaved.
     */
    LinkedList(size_t maxNodesSaved);
    /**
     * @brief pushes a new node to the list, adding it to the m_next of the current node, 
     * adding the current node as the m_prev of the new node, and assigning the new node as the current node.
     */
    void pushNewNode();
    /**
     * @brief Changes oldestNode to oldestNode->next, and deletes the oldest node.
     */
    void popOldestNode();
    /**
     * @brief pops every node, except the current one.
     */
    void clearAllNodes();
    /**
     * @brief saves given pieces, to current node.
     */
    void addPieceToCurrentNode(const std::unique_ptr<Test>& piece) const;
    /**
     * @brief returns m_maxNodesSaved.
     */
    size_t getMaxSize() const;
    /**
     * @brief returns m_nodesSaved.
     */
    size_t getCurrentSize() const;
    /**
     * @brief returns the current node.
     */
    std::shared_ptr<Node> getCurrentNode() const;
    /**
     * @brief 
     */
    void returnToLastNode();
    private:
    const size_t m_maxNodesSaved;
    size_t m_nodesSaved;
    /**
     * Current node holds the current turn. m_prev points to the previous turn, but m_next should be a nullptr.
     */
    std::shared_ptr<Node> currentNode;
    std::shared_ptr<Node> oldestNode;
};