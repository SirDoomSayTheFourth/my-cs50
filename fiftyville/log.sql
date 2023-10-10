-- Keep a log of any SQL queries you execute as you solve the mystery.
--look at tables
.tables
--look at schema of reports
.schema crime_scene_reports
--check desc of the crime
SELECT description FROM crime_scene_reports WHERE month = 7 AND day = 28 AND street = "Humphrey Street";
--see schema of interviews
.schema interviews
--check transcripts
SELECT transcript FROM interviews WHERE month = 7 AND day = 28;
--look at schema of bakery logs
.schema bakery_security_logs
--activites and license plates.
SELECT license_plate FROM bakery_security_logs WHERE month = 7 AND day = 28 AND hour = 10 AND minute > 4 AND minute < 26;
--we will check the atm transtions first
.schema atm_transactions
--doesnt seem too useful
SELECT account_number FROM atm_transactions WHERE day = 28 AND atm_location = "Leggett Street" AND transaction_type = "withdraw";
--lets check bank accounts
.schema bank_accounts
--link thoses account numbers to people
SELECT person_id FROM bank_accounts WHERE account_number IN (SELECT account_number FROM atm_transactions WHERE day = 28 AND atm_location = "Leggett Street" AND transaction_type = "withdraw");
--phone calls
.schema phone_calls
--interseting
SELECT * FROM phone_calls WHERE month = 7 AND day = 28 AND duration < 60;
--schema of people
.schema people
-- narrowed down to 2 people
SELECT name FROM people WHERE id IN (SELECT person_id FROM bank_accounts WHERE account_number IN (SELECT account_number FROM atm_transactions WHERE day = 28 AND atm_location = "Leggett Street" AND transaction_type = "withdraw")) AND people.license_plate IN
(SELECT license_plate FROM bakery_security_logs WHERE month = 7 AND day = 28 AND hour = 10 AND activity = "exit" AND minute > 4 AND minute < 26) AND people.phone_number IN (SELECT caller FROM phone_calls WHERE month = 7 AND day = 28 AND duration < 60);
--schema flights
.schema flights
--schema passengers
.schema passengers
--flights on next day from robbery and their times, flight_id  36 is the earliest
SELECT id,hour,minute FROM flights WHERE month = 7 AND day = 29;
--get passports of people on thoses flights
SELECT passport_number FROM passengers WHERE flight_id IN (SELECT id FROM flights WHERE month = 7 AND day = 29);
--add the condition of having atteneded the earliest flight, bruce is the theif.
SELECT name FROM people WHERE id IN (SELECT person_id FROM bank_accounts WHERE account_number IN (SELECT account_number FROM atm_transactions WHERE day = 28 AND atm_location = "Leggett Street" AND transaction_type = "withdraw")) AND people.license_plate IN
(SELECT license_plate FROM bakery_security_logs WHERE month = 7 AND day = 28 AND hour = 10 AND activity = "exit" AND minute > 4 AND minute < 26) AND people.phone_number IN (SELECT caller FROM phone_calls WHERE month = 7 AND day = 28 AND duration < 60) AND people.passport_number IN
(SELECT passport_number FROM passengers WHERE flight_id = 36);
--airport of flight 36 and its city, he escaped to new york city
SELECT full_name,city FROM airports WHERE id IN (SELECT destination_airport_id FROM flights WHERE flights.id = 36);
--get bruces number, look for call he made on that day, then get receiver number and get his name, its robin, gg fiftyville
SELECT name FROM people WHERE phone_number IN (SELECT receiver FROM phone_calls WHERE month = 7 AND day = 28 AND duration < 60 AND caller IN (SELECT DISTINCT caller FROM phone_calls WHERE caller IN (SELECT phone_number FROM people WHERE name = "Bruce")));

