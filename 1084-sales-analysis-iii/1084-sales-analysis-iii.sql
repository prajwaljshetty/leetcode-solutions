# Write your MySQL query statement below

WITH 
First_Quater AS(
    SELECT product_id FROM Sales S
    WHERE (S.sale_date BETWEEN '2019-01-01' AND '2019-03-31')
) , 
REST_Quater AS(
    SELECT product_id FROM Sales S
    WHERE  NOT (S.sale_date BETWEEN '2019-01-01' AND '2019-03-31')
)
SELECT product_id , product_name FROM Product
WHERE (product_id IN (SELECT product_id FROM First_Quater)) 
AND (product_id NOT IN (SELECT product_id FROM REST_Quater));
