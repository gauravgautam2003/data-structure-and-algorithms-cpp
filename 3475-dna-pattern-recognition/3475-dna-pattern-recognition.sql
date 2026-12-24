# Write your MySQL query statement below
SELECT
    sample_id,
    dna_sequence,
    species,
    CASE 
        WHEN dna_sequence LIKE 'ATG%' THEN 1 ELSE 0
        END has_start,
    CASE 
        WHEN dna_sequence REGEXP '(TAA|TAG|TGA)$' THEN 1 ELSE 0 
        END has_stop,
    CASE 
        WHEN dna_sequence LIKE '%ATAT%' THEN 1 ELSE 0 
        END has_atat,
    CASE 
        WHEN dna_sequence LIKE '%GGG%' THEN 1 ELSE 0 
        END has_ggg
FROM Samples
ORDER BY sample_id;