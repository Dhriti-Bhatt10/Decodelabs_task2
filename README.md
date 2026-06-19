## Movie Recommendation System — Code Description

### Overview
This is a simple **console-based movie recommendation system** written in C++. It matches a user's preferred genres against a small movie database and ranks movies by how well they fit the user's taste.

---

### Structure

**`Movie` Class**
The core of the program is a `Movie` class that holds three pieces of data for each film: its name, up to 3 genre tags, and a match score. It has two key methods:

- `setMovie()` — initializes a movie with a name and exactly 3 genres.
- `calculateScore()` — compares the movie's genres against the user's interests and increments the score for each match, giving a score between 0 and 3.

**`main()` Function**
This drives the program in four steps:

1. **Database setup** — Six hardcoded movies are loaded, each tagged with 3 genres (e.g., Inception → Action, Sci-Fi, Thriller).
2. **User input** — The user is prompted to enter 3 genre preferences from a displayed list.
3. **Scoring** — Every movie's `calculateScore()` is called against the user's input.
4. **Output** — Results are displayed in two sections: top matches (highest score only), then all movies ranked from score 3 down to 1, with score-0 movies omitted entirely.

---

### Key Design Choices
- Uses **fixed-size arrays** (`string genres[3]`, `string interests[3]`) instead of vectors — keeping it beginner-friendly.
- Ranking is done without a sorting algorithm — instead it makes **multiple passes** over the array, one per score level (3 → 2 → 1), which is simple but only practical for small datasets.
- The score cap of 3 comes naturally from the fact that both movies and user interests are limited to 3 genres each.

---

### Limitations
- The genre comparison is **case-sensitive** (`"action"` won't match `"Action"`).
- The movie database is hardcoded — there's no way to add movies at runtime.
- Only exact genre-name matches count; there's no partial or fuzzy matching.
