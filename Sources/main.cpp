#include <iostream>
#include <cmath>

using namespace std;

void sayHi(string name, int age)
{
    cout << "Hello " << name << ", you are " << age << " years old." << endl;
}

double cube(double num)
{
    return num * num * num;
}

int getMax(int num1, int num2, int num3)
{
    int result;
    if (num1 >= num2 && num1 >= num3)
    {
        result = num1;
    }
    else if (num2 >= num1 && num2 >= num3)
    {
        result = num2;
    }
    else
    {
        result = num3;
    }
    return result;
}

string getDayOfWeek(int dayNum)
{
    switch (dayNum)
    {
    case 0:
        return "Sunday";
    case 1:
        return "Monday";
    case 2:
        return "Tuesday";
    case 3:
        return "Wednesday";
    case 4:
        return "Thursday";
    case 5:
        return "Friday";
    case 6:
        return "Saturday";
    default:
        return "Invalid day";
    }
}

int power(int baseNum, int powNum)
{
    int result = 1;
    for (int i = 0; i < powNum; i++)
    {
        result *= baseNum;
    }
    return result;
}

class Book
{
public:
    string title;
    string author;
    int pages;

    Book()
    {
        title = "No title";
        author = "No author";
        pages = 0;
    }

    Book(string t, string a, int p)
    {
        title = t;
        author = a;
        pages = p;
    }

    void displayInfo()
    {
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Pages: " << pages << endl;
    }
};

class Student
{
public:
    string name;
    string major;
    double gpa;
    Student(string n, string m, double g)
    {
        name = n;
        major = m;
        gpa = g;
    }

    bool hasHonors()
    {
        return gpa >= 3.5;
    }
};

class Movie
{

private:
    string rating;

public:
    string title;
    string director;

    Movie(string t, string d, string r)
    {
        title = t;
        director = d;
        rating = r;
    }

    void displayInfo()
    {
        cout << "Title: " << title << endl;
        cout << "Director: " << director << endl;
        cout << "Rating: " << rating << endl;
    }

    void setRating(string r)
    {
        if (r == "G" || r == "PG" || r == "PG-13" || r == "R" || r == "NR")
        {
            rating = r;
        }
        else
        {
            rating = "NR";
        }
    }

    string getRating()
    {
        return rating;
    }
};

class Chef
{
public:
    void makeChicken()
    {
        cout << "The chef makes chicken" << endl;
    }
    void makeSalad()
    {
        cout << "The chef makes salad" << endl;
    }
    void makeSpecialDish()
    {
        cout << "The chef makes a special dish" << endl;
    }
};

class ItalianChef : public Chef
{
public:
    void makePasta()
    {
        cout << "The Italian chef makes pasta" << endl;
    }
    // overriding the makeSpecialDish method
    void makeSpecialDish()
    {
        cout << "The Italian chef makes chicken parm" << endl;
    }
};

int main()
{
    // Hello world and drawing shapes
    // cout << "Hello world!" << endl;
    // cout << "Ali" << endl;
    // cout << "    /\\" << endl;
    // cout << "   /  \\" << endl;
    // cout << "  /    \\" << endl;
    // cout << " /______\\" << endl;

    // using variables
    // string name = "Ali";
    // int age = 23;
    // cout << "There was once a man named " << name << "." << endl;
    // cout << "He was " << age << " years old." << endl;
    // name = "Luffy";
    // cout << "He really liked the name " << name << "." << endl;
    // cout << "But didn't like being " << age << "." << endl;

    // working with data types
    // char grade = 'A';
    // string phrase = "Giraffe Academy";
    // int age = 23;
    // double gpa = 3.96;
    // bool isMale = true;

    // working with strings
    // string phrase = "Giraffe Academy";
    // phrase[0] = 'B';
    // cout << phrase << endl;
    // cout << phrase.find("Academy", 0) << endl;
    // cout << phrase.substr(8, 3) << endl;

    // working with numbers
    // cout << 5 + 3 << endl;
    // int wnum = 5;
    // wnum++;
    // cout << wnum << endl;
    // cout << pow(2, 3) << endl;
    // cout << sqrt(36) << endl;
    // cout << round(4.6) << endl;
    // cout << ceil(4.1) << endl;
    // cout << floor(4.9) << endl;
    // cout << fmax(4.5, 4.9) << endl;
    // cout << fmin(4.5, 4.9) << endl;

    // working with getting user input
    // string name;
    // cout << "Enter your name: ";
    // // can use cin as well
    // cin >> name;
    // // getline(cin, name);
    // cout << "Hello " << name << "!" << endl;

    // working with building a calculator
    // int num1, num2;
    // cout << "Enter first number: ";
    // cin >> num1;
    // cout << "Enter second number: ";
    // cin >> num2;
    // cout << "Sum: " << num1 + num2 << endl;

    // working with building a mad libs game
    // string color, pluralNoun, celebrity;
    // cout << "Enter a color: ";
    // getline(cin, color);
    // cout << "Enter a plural noun: ";
    // getline(cin, pluralNoun);
    // cout << "Enter a celebrity: ";
    // getline(cin, celebrity);

    // cout << "Roses are " << color << endl;
    // cout << pluralNoun << " are blue" << endl;
    // cout << "I love " << celebrity << endl;

    // working with arrays
    // int luckyNumbers[] = {4, 8, 15, 16, 23, 42};
    // luckyNumbers[0] = 90;
    // cout << luckyNumbers[0] << endl;

    // working with functions
    // sayHi("Ali", 23);

    // working with return statements
    // double answer = cube(5.0);
    // cout << answer << endl;

    // working with if statements
    // bool isMale = true;
    // bool isTall = true;
    // if (isMale && isTall)
    // {
    //     cout << "You are male and tall." << endl;
    // }
    // else if (isMale && !isTall)
    // {
    //     cout << "You are male but not tall." << endl;
    // }
    // else
    // {
    //     cout << "You are not male and tall." << endl;
    // }

    // working with more if statements and comparisons
    // cout << getMax(3, 7, 10) << endl;

    // working with building a better calculator
    // int num1, num2;
    // char op;
    // cout << "Enter first number: ";
    // cin >> num1;
    // cout << "Enter operator (+, -, *, /): ";
    // cin >> op;
    // cout << "Enter second number: ";
    // cin >> num2;
    // if (op == '+')
    // {
    //     cout << num1 + num2 << endl;
    // }
    // else if (op == '-')
    // {
    //     cout << num1 - num2 << endl;
    // }
    // else if (op == '*')
    // {
    //     cout << num1 * num2 << endl;
    // }
    // else if (op == '/')
    // {
    //     cout << num1 / num2 << endl;
    // }
    // else
    // {
    //     cout << "Invalid operator" << endl;
    // }

    // working with switch statements
    // cout << getDayOfWeek(10) << endl;

    // working with while loops
    // int index = 1;
    // while (index <= 5)
    // {
    //     cout << index << endl;
    //     index++;
    // }

    // working with building a guessing game
    // int secretNum = 7;
    // int guess;
    // int guessCount = 0;
    // int guessLimit = 3;
    // bool outOfGuesses = false;

    // while (guess != secretNum && !outOfGuesses)
    // {
    //     if (guessCount < guessLimit)
    //     {
    //         cout << "Enter your guess: ";
    //         cin >> guess;
    //         guessCount++;
    //     }
    //     else
    //     {
    //         outOfGuesses = true;
    //     }
    // }
    // if (outOfGuesses)
    // {
    //     cout << "You lose!" << endl;
    // }
    // else
    // {
    //     cout << "You win!" << endl;
    // }

    // working with for loops
    // int nums[] = {1, 2, 5, 7, 3};
    // for (int i = 0; i < 5; i++)
    // {
    //     cout << nums[i] << endl;
    // }

    // working with building an exponent function
    // cout << power(2, 3) << endl;

    // working with 2D arrays and nested loops
    // int numberGrid[3][2] = {
    //     {1, 2},
    //     {3, 4},
    //     {5, 6}};

    // for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 2; j++)
    //     {
    //         cout << numberGrid[i][j] << " ";
    //     }
    //     cout << endl;
    // }

    // working with comments
    // This is a single-line comment
    /* This is a
     * multi-line comment
     */

    // Working with pointers
    // int age = 19;
    // int *pAge = &age;
    // *pAge = 20; // changing the value of age using the pointer
    // double gpa = 2.7;
    // double *pGpa = &gpa;
    // string name = "Ali";
    // string *pName = &name;

    // cout << pAge << endl;
    // cout << *pAge << endl;
    // cout << pGpa << endl;
    // cout << *pGpa << endl;
    // cout << pName << endl;
    // cout << *pName << endl;
    // // dereferencing pointers
    // cout << *pAge << endl;
    // cout << *pGpa << endl;
    // cout << *pName << endl;
    // cout << *&gpa << endl;

    // working with classes and objects and constructors
    // Book book1("Harry Potter", "JK Rowling", 500);
    // Book book2("Lord of the Rings", "Tolkien", 700);

    // book1.displayInfo();
    // cout << "\n";
    // book2.displayInfo();

    // working with object functions
    // Student student1("Jim", "Business", 2.8);
    // Student student2("Pam", "Art", 3.6);

    // cout << student1.hasHonors() << endl;
    // cout << student2.hasHonors() << endl;

    // working with getters and setters
    // Movie avengers("The Avengers", "Joss Whedon", "PG-13");
    // avengers.setRating("Dog");

    // cout << avengers.getRating() << endl;

    // working with inheritance
    Chef chef;
    chef.makeChicken();
    chef.makeSpecialDish();
    ItalianChef italianChef;
    italianChef.makePasta();
    italianChef.makeChicken();
    italianChef.makeSpecialDish();

    return 0;
}