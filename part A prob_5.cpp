class A {
public:
    virtual void show() {
    }
};

class B : virtual public A {
};

class C : virtual public A {
};

class D : public B, public C {
public:
    void show() override {
        cout << "Derived Class";
    }
};

int main() {

    D obj;

    A *ptr = &obj;

    ptr->show();

    return 0;
}
