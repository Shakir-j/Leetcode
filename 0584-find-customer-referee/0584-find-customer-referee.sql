# Write your MySQL query statement below
SELECT c.name from Customer c 
WHERE
c.referee_id != 2 
OR c.referee_id IS NULL;