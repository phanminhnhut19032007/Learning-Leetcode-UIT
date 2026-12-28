/* Write your T-SQL query statement below */
SELECT  name AS Employee 
FROM Employee E1
WHERE managerId IS NOT NULL AND salary > (SELECT salary
                                         FROM Employee E2
                                         WHERE E1.managerId = E2.id
)
