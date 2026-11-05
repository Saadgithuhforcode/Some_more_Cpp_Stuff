#include <iostream>

class Animal{
    public:
        int legs;
        bool alive = true;
        
        void eat(){
            std::cout << "The animal is eating" << '\n';
        }
        void notEating(){
            std::cout << "The animal isn't eating" << '\n';
        }
        void sleep(){
            std::cout << "the animal is sleeping" << '\n';
        }
};

class Dog : public Animal{ // class dog inherits form class Animal 's public space using the ':' notation 
    public:
        void bark(){
            std::cout << "Woof Woof" << '\n';
        }
};

class Cat : public Animal{ // same as the Dog class
    public:
        void meow(){
            std::cout << "Meow Meow" << '\n';
        }
};

int main(){

    Animal snake;

    snake.alive = true;
    snake.legs = 0;

    std::cout << snake.alive << '\n';
    std::cout << snake.legs << '\n';
    snake.eat();

    Dog dog;

    dog.alive = true;
    dog.legs = 4;

    std::cout << dog.alive << '\n';
    std::cout << dog.legs << '\n';
    dog.bark();
    

    return 0;
}
