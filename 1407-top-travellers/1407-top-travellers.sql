# Write your MySQL query statement below
SELECT U.name AS name , COALESCE(sum(R.distance),0) AS travelled_distance FROM Users U
LEFT JOIN Rides R ON U.id = R.user_id
GROUP BY R.user_id
ORDER BY sum(R.distance) DESC , U.name ASC;