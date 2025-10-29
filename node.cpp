#ifndef NODE_CPP
#define NODE_CPP

class Node {
    private:
        float coefficient;
        int degree;
        Node* next;

    public:
        Node(float coefficient, int degree);

        float getCoefficient();
        void setCoefficient(float value);

        int getDegree();
        void setDegree(int value);

        Node* getNext();
        void setNext(Node* node);
};

Node::Node(float coefficient, int degree){
    this->setCoefficient(coefficient);
    this->setDegree(degree);
    this->next = nullptr;
}

float Node::getCoefficient(){
    return this->coefficient;
}

void Node::setCoefficient(float value){
    this->coefficient = value;
}

int Node::getDegree(){
    return this->degree;
}

void Node::setDegree(int value){
    this->degree = value;
}

Node* Node::getNext(){ 
    if (this->next != nullptr)
        return this->next;
    else
        return nullptr;
}

void Node::setNext(Node* node){
    this->next = node;
}

#endif 