# Write your MySQL query statement below
SELECT Sd.student_id , Sd.student_name , Sb.subject_name , (SELECT COUNT(Ex.student_id) FROM Examinations Ex WHERE Ex.student_id = Sd.student_id AND Ex.subject_name = Sb.subject_name) AS attended_exams
FROM Students Sd
JOIN Subjects Sb
GROUP BY Sd.student_id , Sb.subject_name
ORDER BY Sd.student_id , Sb.subject_name;