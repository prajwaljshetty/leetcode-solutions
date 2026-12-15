WITH

Result AS
(
    SELECT student_id , subject , MIN(exam_date) first_exam , MAX(exam_date) AS last_exam
    FROM Scores
    GROUP BY student_id , subject
)

SELECT R.student_id , R.subject , S1.score AS first_score , S2.score AS latest_score FROM Result R
JOIN Scores S1 ON S1.student_id = R.student_id AND S1.subject = R.subject AND S1.exam_date = R.first_exam
JOIN Scores S2 ON S2.student_id = R.student_id AND S2.subject = R.subject AND S2.exam_date = R.last_exam
WHERE S1.score < S2.score
ORDER BY R.student_id , R.subject;