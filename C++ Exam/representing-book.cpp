#include <iostream>
#include <string>


class Book {
public:
    std::string title;
    std::string author;
    int publishedYear;

   
    Book(std::string t, std::string a, int y) {
        title = t;
        author = a;
        publishedYear = y;
    }
};

int main() {
   
    Book library[5] = {
        Book("Godan", "Munshi Premchand", 1936),
        Book("Gitanjali", "Rabindranath Tagore", 1910),
        Book("The Great Gatsby", "R. K. Narayan", 1958),
        Book("The Discovery of India", "Jawaharlal Nehru", 1946),
        Book("The Story of My Experiments with Truth", "Mahatma Gandhi", 1927)
    };

    std::cout << "Library Catalog:\n";
    for (const auto& book : library) {
        std::cout << "-----------------------------------\n";
        std::cout << "Title: " << book.title << "\n";
        std::cout << "Author: " << book.author << "\n";
        std::cout << "Published: " << book.publishedYear << "\n";
    }

    return 0;
}
