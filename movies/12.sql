SELECT * FROM movies JOIN stars JOIN people ON stars.person_id = people.id AND stars.movie_id = movies.id INTERSECT WHERE name = "Bradley Cooper" OR  name = "Jennifer Lawrence";
