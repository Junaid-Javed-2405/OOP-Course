#include<iostream>
using namespace std;

class Book {
    string title;
    string author;
    int publication_year;
    
    public:
        // FIX: Default arguments used correctly
        Book (string t="" , string a="" , int p_year =0){
            // FIX: used 'this->' instead of 'this.'
            this->title = t;
            this->author = a;
            this->publication_year = p_year;
        }
        
        string get_title (){
            return this->title;
        }

        // FIX: Pass by const reference (&) for efficiency, fix return type syntax
        friend ostream& operator << (ostream& out , const Book& b);
};

// FIX: Correct return type and parameter passing
ostream& operator << (ostream& out , const Book& b){
    out << b.title << " " << b.author << " " << b.publication_year << "\n";
    return out;
}

class Library {
    Book* b1;
    int size;
    int capacity;
    
    public:
        Library (){
            this->capacity = 10;
            this->size = 0;
            b1 = new Book [capacity];   
        }
        
        void addBook (Book b){
            if (this->size < this->capacity) {
                b1[this->size] = b;
                this->size++;
            } else {
                cout << "Library is full!" << endl;
            }
        }
        
        // RE-WRITTEN FUNCTION
        void deleteBookBytitle (string book){
            int index = -1;
            
            // 1. Find the index
            for (int i=0 ; i < this->size ; i++){
                if (b1[i].get_title() == book){
                    index = i;
                    break; 
                }
            }
            
            // 2. If found, shift elements left to overwrite
            if (index != -1) {
                for (int j = index; j < this->size - 1; j++) {
                    b1[j] = b1[j+1];
                }
                this->size--; // Decrease size count
                cout << "Book '" << book << "' deleted." << endl;
            } else {
                cout << "Book not found." << endl;
            }
        }

        void DisplayBooks (){
            cout << "--- Current Library List ---" << endl;
            for (int i=0 ; i < this->size ; i++){
                cout << b1[i]; // FIX: Added missing semicolon
            }
            cout << "----------------------------" << endl;
        }

        ~Library() {
            delete [] b1;
        }
};

int main (){
    Library lib;
    lib.addBook(Book("khudiKaFalsfa","AllamaMuhammadIqbal",1940));
    lib.addBook(Book("khudiKaRaz","Ahmad Kagn",1950));
    // Adding duplicates as per your original code
    lib.addBook(Book("khudiKaFalsfa","AllamaMuhammadIqbal",1940));
    lib.addBook(Book("khudiKaFalsfa","AllamaMuhammadIqbal",1940));
    
    lib.DisplayBooks();
    
    // This will delete the *first* occurrence found
    lib.deleteBookBytitle("khudiKaFalsfa");
    
    lib.DisplayBooks();
    
    return 0;
}
