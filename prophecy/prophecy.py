from cs50 import SQL
db = SQL("sqlite:///new.db")
roster = SQL("sqlite:///roster.db")

rows = roster.execute("SELECT id,student_name,house FROM students")
i = 1
for row in rows:
    db.execute("INSERT INTO students (id,student_name,house) VALUES(?,?,?)",row.get("id"), row.get("student_name"), row.get("house") )
rows = roster.execute("SELECT DISTINCT house, head FROM students")
for row in rows:
    db.execute("INSERT INTO houses (house,head, house_id) VALUES(?,?,?)",row.get("house"), row.get("head"), i)
    i += 1
rows = db.execute("SELECT DISTINCT (students.id), house_id FROM houses JOIN students ON houses.house = students.house")
print(rows)
for row in rows:
    db.execute("INSERT INTO assignment (student_id, house_id) VALUES(?,?)",row.get("id"), row.get("house_id"))