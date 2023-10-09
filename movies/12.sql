SELECT * FROM movies INNER JOIN stars INNER JOIN people ON stars.person_id = people.id AND stars.movie_id = movies.id WHERE name = "Bradley Cooper" OR  name = "Jennifer Lawrence";
