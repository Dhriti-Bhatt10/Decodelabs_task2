#include <iostream>
#include <string>
using namespace std;

// A Movie has a name and up to 3 genre tags
class Movie {
public:
    string name;
    string genres[3];   // e.g. "Action", "Comedy", "Drama"
    int genreCount;
    int score;          // how well it matches user's interests

    Movie() {
        genreCount = 0;
        score = 0;
    }

    void setMovie(string n, string g1, string g2, string g3) {
        name = n;
        genres[0] = g1;
        genres[1] = g2;
        genres[2] = g3;
        genreCount = 3;
    }

    // Check how many of the user's interests match this movie's genres
    void calculateScore(string interests[], int interestCount) {
        score = 0;
        for (int i = 0; i < genreCount; i++) {
            for (int j = 0; j < interestCount; j++) {
                if (genres[i] == interests[j]) {
                    score++;
                }
            }
        }
    }
};

int main() {
    const int TOTAL_MOVIES = 6;
    Movie movies[TOTAL_MOVIES];

    // Sample movie database
    movies[0].setMovie("Inception", "Action", "Sci-Fi", "Thriller");
    movies[1].setMovie("The Hangover", "Comedy", "Drama", "Romance");
    movies[2].setMovie("Interstellar", "Sci-Fi", "Drama", "Action");
    movies[3].setMovie("John Wick", "Action", "Thriller", "Crime");
    movies[4].setMovie("Superbad", "Comedy", "Drama", "Romance");
    movies[5].setMovie("The Matrix", "Sci-Fi", "Action", "Thriller");

    // Take user interests as input
    const int MAX_INTERESTS = 3;
    string interests[MAX_INTERESTS];

    cout << "=== Movie Recommendation System ===\n";
    cout << "Available genres: Action, Comedy, Sci-Fi, Thriller, Drama, Romance, Crime\n\n";
    cout << "Enter 3 genres you like:\n";

    for (int i = 0; i < MAX_INTERESTS; i++) {
        cout << "Interest " << (i + 1) << ": ";
        cin >> interests[i];
    }

    // Calculate match score for every movie
    for (int i = 0; i < TOTAL_MOVIES; i++) {
        movies[i].calculateScore(interests, MAX_INTERESTS);
    }

    // Find the highest score
    int maxScore = 0;
    for (int i = 0; i < TOTAL_MOVIES; i++) {
        if (movies[i].score > maxScore) {
            maxScore = movies[i].score;
        }
    }

    // Display recommendations (movies with the highest score)
    cout << "\n=== Recommended For You ===\n";
    if (maxScore == 0) {
        cout << "No good matches found. Try different genres!\n";
    } else {
        for (int i = 0; i < TOTAL_MOVIES; i++) {
            if (movies[i].score == maxScore) {
                cout << movies[i].name << " (Match Score: " << movies[i].score << "/3)\n";
            }
        }
    }

    // Bonus: show all movies sorted by relevance (simple display, no sorting algorithm needed)
    cout << "\n=== All Movies Ranked ===\n";
    for (int s = 3; s >= 1; s--) {
        for (int i = 0; i < TOTAL_MOVIES; i++) {
            if (movies[i].score == s) {
                cout << movies[i].name << " - Score: " << s << "\n";
            }
        }
    }

    return 0;
}