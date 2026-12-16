
WITH 
Q1_Sales AS (
    SELECT product_id
    FROM Sales
    WHERE sale_date BETWEEN '2019-01-01' AND '2019-03-31'
),
Non_Q1_Sales AS (
    SELECT product_id
    FROM Sales
    WHERE sale_date NOT BETWEEN '2019-01-01' AND '2019-03-31'
)
SELECT product_id, product_name
FROM Product
WHERE product_id IN (SELECT product_id FROM Q1_Sales)
  AND product_id NOT IN (SELECT product_id FROM Non_Q1_Sales);
