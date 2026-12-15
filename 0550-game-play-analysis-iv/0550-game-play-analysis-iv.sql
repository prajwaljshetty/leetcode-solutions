WITH Temp AS (
    SELECT COUNT(DISTINCT A1.player_id) AS secondLog
    FROM Activity A1
    WHERE DATEDIFF(
        A1.event_date,
        (
            SELECT MIN(A2.event_date)
            FROM Activity A2
            WHERE A2.player_id = A1.player_id
        )
    ) = 1
)
SELECT ROUND(
    secondLog / COUNT(DISTINCT player_id), 2
) AS fraction
FROM Activity, Temp;