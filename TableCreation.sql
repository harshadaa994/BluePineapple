create database language_learning;
CREATE TABLE Student (
    student_id INT PRIMARY KEY AUTO_INCREMENT,
    first_name VARCHAR(50) NOT NULL,
    last_name VARCHAR(50),
    email VARCHAR(100) UNIQUE NOT NULL,
    phone VARCHAR(15)
);

CREATE TABLE Teacher (
    teacher_id INT PRIMARY KEY AUTO_INCREMENT,
    first_name VARCHAR(50) NOT NULL,
    last_name VARCHAR(50),
    email VARCHAR(100) UNIQUE NOT NULL,
    qualification VARCHAR(100)
);

CREATE TABLE Language (
    language_id INT PRIMARY KEY AUTO_INCREMENT,
    language_name VARCHAR(50) NOT NULL,
    script VARCHAR(50)
);

CREATE TABLE Student_Language (
    student_id INT,
    language_id INT,
    enrollment_date DATE,
    current_level VARCHAR(30),
    PRIMARY KEY (student_id, language_id),
    FOREIGN KEY (student_id) REFERENCES Student(student_id),
    FOREIGN KEY (language_id) REFERENCES Language(language_id)
);

CREATE TABLE Teacher_Language (
    teacher_id INT,
    language_id INT,
    proficiency_level VARCHAR(30),
    certification VARCHAR(100),
    PRIMARY KEY (teacher_id, language_id),
    FOREIGN KEY (teacher_id) REFERENCES Teacher(teacher_id),
    FOREIGN KEY (language_id) REFERENCES Language(language_id)
);
CREATE TABLE Levels (
    level_id INT PRIMARY KEY AUTO_INCREMENT,
    level_name VARCHAR(50) NOT NULL,
    language_id INT NOT NULL,
    FOREIGN KEY (language_id) REFERENCES Language(language_id)
);
CREATE TABLE Batch (
    batch_id INT PRIMARY KEY AUTO_INCREMENT,
    batch_name VARCHAR(50) NOT NULL,
    level_id INT NOT NULL,
    teacher_id INT NOT NULL,
    FOREIGN KEY (level_id) REFERENCES Levels(level_id),
    FOREIGN KEY (teacher_id) REFERENCES Teacher(teacher_id)
);
CREATE TABLE Batch_Student (
    batch_id INT,
    student_id INT,
    PRIMARY KEY (batch_id, student_id),
    FOREIGN KEY (batch_id) REFERENCES Batch(batch_id),
    FOREIGN KEY (student_id) REFERENCES Student(student_id)
);
