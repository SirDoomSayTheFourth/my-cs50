CREATE TABLE students (
    id INTEGER,
    student_name TEXT,
    house TEXT,
);
CREATE TABLE houses (
    house_id INTEGER,
    house TEXT,
    head TEXT
);
CREATE TABLE assignment (
    student_id INTEGER,
    house_id INTEGER,
);