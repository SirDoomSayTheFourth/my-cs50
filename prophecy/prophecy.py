from cs50 import SQL
db = SQL("sqlite:///new.db")
roster = SQL("sqlite:///roster.db")

rows = roster.execute("SELECT id,student_name,house FROM students")
for row in rows:
    print(row)
    db.execute("INSERT INTO students (id,student_name,house) VALUES(?,?,?)",row.get("id"), row.get("student_name"), row.get("house") )
rows = roster.execute("SELECT DISTINCT house, head, house_id  FROM students")
for row in rows:
    db.execute("INSERT INTO houses (house,head, house_id) VALUES(?,?,?)",row.get("house"), row.get("head"), row.get("house_id") )
rows = db.execute("SELECT student_id, house_id FROM houses JOIN students ON houses.house = students.house")
