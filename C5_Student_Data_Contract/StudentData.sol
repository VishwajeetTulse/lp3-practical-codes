// SPDX-License-Identifier: MIT
pragma solidity ^0.8.0;

contract StudentData {
    struct Student {
        uint rollNo;
        string name;
        uint marks;
    }
    Student[] private students;

    function addStudent(uint rollNo, string memory name, uint marks) public {
        students.push(Student(rollNo, name, marks));
    }

    function getStudent(uint index) public view returns (Student memory) {
        return students[index];
    }

    function count() public view returns (uint) {
        return students.length;
    }

    receive() external payable {}       // accepts plain Ether
    fallback() external payable {}      // runs when no other function matches
}
