// SPDX-License-Identifier: MIT
pragma solidity ^0.6.0;

contract MyBank {
    mapping(address => uint) private balances;      // balance of each customer
    address public owner = msg.sender;              // account that deployed the contract
    event LogDepositeMade(address accountHolder, uint amount);

    function deposite() public payable returns (uint) {
        require(msg.value > 0, "Deposit must be greater than 0");
        balances[msg.sender] += msg.value;
        emit LogDepositeMade(msg.sender, msg.value);
        return balances[msg.sender];
    }

    function withdraw(uint amount) public returns (uint) {
        require(balances[msg.sender] >= amount, "Insufficient balance");
        balances[msg.sender] -= amount;             // update the balance before sending
        msg.sender.transfer(amount);
        emit LogDepositeMade(msg.sender, amount);
        return balances[msg.sender];
    }

    function viewBalance() public view returns (uint) {
        return balances[msg.sender];
    }
}
