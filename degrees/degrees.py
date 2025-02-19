import csv
import sys
from collections import deque
import pdb

from util import Node, StackFrontier, QueueFrontier

# Maps names to a set of corresponding person_ids
names = {}

# Maps person_ids to a dictionary of: name, birth, movies (a set of movie_ids)
people = {}

# Maps movie_ids to a dictionary of: title, year, stars (a set of person_ids)
movies = {}

already_checked_people =[]
already_done = bool
class movie_star:
    def __init__(self, id, previous_class, shared_movie):
        self.id = id
        self.previous_class= previous_class
        self.shared_movie = shared_movie

def load_data(directory):
    """
    Load data from CSV files into memory.
    """
    # Load people
    with open(f"{directory}/people.csv", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        for row in reader:
            people[row["id"]] = {
                "name": row["name"],
                "birth": row["birth"],
                "movies": set()
            }
            if row["name"].lower() not in names:
                names[row["name"].lower()] = {row["id"]}
            else:
                names[row["name"].lower()].add(row["id"])

    # Load movies
    with open(f"{directory}/movies.csv", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        for row in reader:
            movies[row["id"]] = {
                "title": row["title"],
                "year": row["year"],
                "stars": set()
            }

    # Load stars
    with open(f"{directory}/stars.csv", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        for row in reader:
            try:
                people[row["person_id"]]["movies"].add(row["movie_id"])
                movies[row["movie_id"]]["stars"].add(row["person_id"])
            except KeyError:
                pass


def main():
    if len(sys.argv) > 2:
        sys.exit("Usage: python degrees.py [directory]")
    directory = sys.argv[1] if len(sys.argv) == 2 else "large"

    # Load data from files into memory
    print("Loading data...")
    load_data(directory)
    print("Data loaded.")


    source = person_id_for_name(input("Name: "))
    if source is None:
        sys.exit("Person not found.")
    target = person_id_for_name(input("Name: "))
    if target is None:
        sys.exit("Person not found.")


    path = shortest_path(source, target)
    print(path)


    if path is None:
        print("Not connected.")
    else:
        degrees = len(path)
        print(f"{degrees} degrees of separation.")
        path = [(None, source)] + path
        for i in range(degrees):
            person1 = people[path[i][1]]["name"]
            person2 = people[path[i + 1][1]]["name"]
            movie = movies[path[i + 1][0]]["title"]
            print(f"{i + 1}: {person1} and {person2} starred in {movie}")

""""
python degrees.py small
python -m pdb degrees.py small
"""
def shortest_path(source, target):
    moviestocheck = []
    shortest_way = []
    Star_Queue = deque()
    Star_Queue.extend(check_star(source, source))
    while Star_Queue:
        starinquestion = Star_Queue[0]
        if starinquestion.id not in already_checked_people:
            if starinquestion.id == target:
                while not isinstance(starinquestion, str):
                    placeholder = []
                    placeholder.append(starinquestion.shared_movie)
                    placeholder.append(starinquestion.id)
                    shortest_way.append(placeholder)
                    starinquestion = starinquestion.previous_class
                break
            else:
                Star_Queue.extend(check_star(starinquestion.id, starinquestion))
                Star_Queue.popleft()
            already_checked_people.append(starinquestion)
        else:
            Star_Queue.popleft()
    shortest_way.reverse()
    return shortest_way

def check_star(source, previousstar):
    moviestocheck = []
    Star_Queue = deque()
    for value in movies.items():
        if str(source) in value[1]["stars"]:
            moviestocheck.append({"title": value[0], "stars": value[1]["stars"]})
    for value in moviestocheck:
        for star in value["stars"]:
            if star not in already_checked_people:
                queue = movie_star(star, previousstar, value["title"])
                Star_Queue.append(queue)

    return Star_Queue








    """
    Returns the shortest list of (movie_id, person_id) pairs
    that connect the source to the target.

    If no possible path, returns None.
    """

    # TODO



def person_id_for_name(name):

    """
    Returns the IMDB id for a person's name,
    resolving ambiguities as needed.
    """
    person_ids = list(names.get(name.lower(), set()))
    if len(person_ids) == 0:
        return None
    elif len(person_ids) > 1:
        print(f"Which '{name}'?")
        for person_id in person_ids:
            person = people[person_id]
            name = person["name"]
            birth = person["birth"]
            print(f"ID: {person_id}, Name: {name}, Birth: {birth}")
        try:
            person_id = input("Intended Person ID: ")
            if person_id in person_ids:
                return person_id
        except ValueError:
            pass
        return None
    else:
        return person_ids[0]


def neighbors_for_person(person_id):
    """
    Returns (movie_id, person_id) pairs for people
    who starred with a given person.
    """
    movie_ids = people[person_id]["movies"]
    neighbors = set()
    for movie_id in movie_ids:
        for person_id in movies[movie_id]["stars"]:
            neighbors.add((movie_id, person_id))
    return neighbors


if __name__ == "__main__":
    main()
