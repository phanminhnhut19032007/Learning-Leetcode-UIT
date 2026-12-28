/* Write your T-SQL query statement below */
SELECT firstName,lastName,city,state
FROM Person p LEFT JOIN Address a on p.personID = a.personID
