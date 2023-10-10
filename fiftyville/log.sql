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
--activites and license plates, along side their times. 8 Cars left during t0 am, could we narrow it down?
SELECT license_plate FROM bakery_security_logs WHERE month = 7 AND day = 28 AND hour = 10 AND minute < 25 AND activity = "exit";
--we will check the atm transtions first
.schema atm_transactions
--doesnt seem too useful
SELECT account_number FROM atm_transactions WHERE day = 27 AND atm_location = "Leggett Street" AND transaction_type = "withdraw";
--lets check bank accounts
.schema bank_accounts
--link thoses account numbers to people
SELECT person_id FROM bank_accounts WHERE account_number IN (SELECT account_number FROM atm_transactions WHERE day = 27 AND atm_location = "Leggett Street" AND transaction_type = "withdraw");
--phone calls
.schema phone_calls
--huh
SELECT * FROM phone_calls WHERE month = 7 AND day = 28;
--schema of people
.schema people
SELECT name FROM people WHERE id IN (SELECT person_id FROM bank_accounts WHERE account_number IN (SELECT account_number FROM atm_transactions WHERE day = 27 AND atm_location = "Leggett Street" AND transaction_type = "withdraw")) AND people.license_plate IN (SELECT license_plate FROM bakery_security_logs WHERE month = 7 AND day = 28 AND hour = 10 AND minute < 25 AND activity = "exit");