#include <iostream>

struct Node {
    int data;
    Node* next;
};

class List {
private:
    Node* head = nullptr;

    // Вспомогательный метод: получить указатель на узел по индексу
    Node* getNode(int index) {
        Node* curr = head;
        for (int i = 0; i < index && curr != nullptr; i++) {
            curr = curr->next;
        }
        return curr;
    }

public:
    // Добавление в конец при вводе
    void push_back(int val) {
        Node* newNode = new Node{val, nullptr};
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* curr = head;
        while (curr->next != nullptr) {
            curr = curr->next;
        }
        curr->next = newNode;
    }

    // Получить значение элемента по индексу
    int elem(int index) {
        Node* target = getNode(index);
        return target ? target->data : 0;
    }

    // Удалить элемент по индексу
    void pop(int index) {
        if (head == nullptr) return;
        if (index == 0) {
            Node* toDelete = head;
            head = head->next;
            delete toDelete;
            return;
        }
        Node* prev = getNode(index - 1);
        if (prev != nullptr && prev->next != nullptr) {
            Node* toDelete = prev->next;
            prev->next = toDelete->next;
            delete toDelete;
        }
    }

    // Продублировать элемент по индексу (вставить копию сразу после него)
    void duplicate(int index) {
        Node* curr = getNode(index);
        if (curr != nullptr) {
            Node* copyNode = new Node{curr->data, curr->next};
            curr->next = copyNode;
        }
    }

    // Поменять местами значения двух элементов по индексам
    void swap(int index1, int index2) {
        Node* n1 = getNode(index1);
        Node* n2 = getNode(index2);
        if (n1 != nullptr && n2 != nullptr) {
            int temp = n1->data;
            n1->data = n2->data;
            n2->data = temp;
        }
    }

    // Вывод списка
    void print() {
        Node* curr = head;
        while (curr != nullptr) {
            std::cout << curr->data << " ";
            curr = curr->next;
        }
        std::cout << std::endl;
    }

    // Освобождение памяти
    ~List() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

// Проверка: есть ли в числе две одинаковые цифры
bool hasDuplicateDigits(int x) {
    int count[10] = {0};
    while (x > 0) {
        int d = x % 10;
        count[d]++;
        if (count[d] >= 2) return true;
        x /= 10;
    }
    return false;
}

// Проверка: начинается ли число с четной цифры
bool startsWithEven(int x) {
    while (x >= 10) {
        x /= 10;
    }
    return (x % 2 == 0);
}

int main() {
    List* list = new List();
    int length;
    std::cin » length;

    bool hasAnyDuplicates = false;
    for (int i = 0; i < length; i++) {
        int val;
        std::cin » val;
        list->push_back(val);
        if (hasDuplicateDigits(val)) {
            hasAnyDuplicates = true;
        }
    }

    // Если есть хотя бы одно число с одинаковыми цифрами
    if (hasAnyDuplicates) {
        int len = length;
        int counter = 0;
        while (counter < len) {
            if (startsWithEven(list->elem(counter))) {
                list->pop(counter);
                len--;
                counter--;
            }
            else {
                // По условию: дублируем остальные (начинающиеся с нечетной цифры)
                list->duplicate(counter);
                len++;
                counter++;
            }
            counter++;
        }
        list->print();
        delete list;
        return 1;
    }

    // Иначе сортируем по невозрастанию последней цифры
    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j < length; j++) {
            if ((list->elem(i) % 10) < (list->elem(j) % 10)) {
                list->swap(j, i); }
        }
    }

    list->print();
    delete list;
    return 1;
}

