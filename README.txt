LP3 codes - how to run
======================

Folders
-------
A1-A5   C++ programs (algorithms)
B1-B5   Jupyter notebooks (machine learning). The dataset is in the same folder as the notebook.
C3, C5  Solidity smart contracts (run in Remix)
C1, C2 (MetaMask) and C4 (survey report) have no code: see LP3_Codes_and_Outputs.
LP3_Code_Explanation.html   explanation of every practical (open it in a browser)


Running on Ubuntu
=================

Group A: C++ programs
---------------------
1. Install the compiler (once):
     sudo apt update
     sudo apt install g++

2. Compile and run, for example A1:
     cd A1_Fibonacci
     g++ fibonacci.cpp -o fibonacci
     ./fibonacci

   The same for the others:
     A2_Huffman_Encoding     g++ huffman.cpp -o huffman                          ./huffman
     A3_Fractional_Knapsack  g++ fractional_knapsack.cpp -o fractional_knapsack  ./fractional_knapsack
     A4_01_Knapsack          g++ knapsack_01.cpp -o knapsack_01                  ./knapsack_01
     A5_N_Queens             g++ n_queens.cpp -o n_queens                        ./n_queens

   Sample inputs:
     A1  7
     A2  4, then  B 1  C 6  A 5  D 3   (one pair per line)
     A3  3, then  60 10  100 20  120 30, then capacity 50      -> Max profit: 240
     A4  4, then  3 2  4 3  5 4  6 5, then capacity 5           -> Max profit: 7
     A5  n = 8, column 1   (n = 4 with column 1 prints "No solution exists")


Group B: Jupyter notebooks
--------------------------
Each of B1-B4 has two versions of the same notebook:
  *_college.ipynb   runs on the college lab system as it is (Python 3.7, pandas 1.3.5,
                    scikit-learn 0.20.3+, Keras 2.8+) and also on newer versions.
  *_latest.ipynb    needs pandas 1.1+, scikit-learn 0.22+, TensorFlow/Keras 2.11+.
                    Its first code cell upgrades the libraries: run it once.
B5 Gradient Descent has one version that runs everywhere.

a) College lab system (Anaconda already installed in ~/anaconda3):
     cd LP3_Codes
     ~/anaconda3/bin/jupyter notebook
   Open the *_college.ipynb notebook and use Kernel -> Restart & Run All.

   Optional, to remove the red DeprecationWarning and numexpr warnings (needs internet):
     ~/anaconda3/bin/python -m pip install scikit-learn==1.0.2 numexpr==2.8.4
   Then restart the kernel. These are the newest versions that support Python 3.7.

b) Your own Ubuntu (Python 3.10 or newer: Ubuntu 22.04 has 3.10, Ubuntu 24.04 has 3.12).
   pip picks the newest library versions that support your Python, and both notebook
   versions run with them:
   1. Create a virtual environment (once). Ubuntu 23.04 and newer refuse "pip install"
      outside one, with an "externally-managed-environment" error.
        sudo apt update
        sudo apt install python3-venv python3-pip
        python3 -m venv ~/lp3env
        source ~/lp3env/bin/activate
        pip install pandas numpy matplotlib seaborn scikit-learn tensorflow notebook

   2. Start Jupyter (each time):
        source ~/lp3env/bin/activate
        cd LP3_Codes
        jupyter notebook

   3. Open either version of the notebook and use Kernel -> Restart & Run All.

   TensorFlow is only needed for B3 (about 600 MB). Leave it out of the pip command if you
   only run B1, B2, B4 and B5.


Group C: smart contracts (Remix in the browser)
-----------------------------------------------
1. Open https://remix.ethereum.org in Firefox or Chrome.
2. Create a file (for example MyBank.sol) and paste the contract from C3_Bank_Smart_Contract
   or C5_Student_Data_Contract.
3. Solidity Compiler tab: choose the version that matches the "pragma" line at the top:
     pragma solidity ^0.6.0;          -> 0.6.12
     pragma solidity >=0.6.0 <0.9.0;  -> any 0.8.x (0.8.28 recommended) or 0.6.12
     pragma solidity ^0.8.0;          -> any 0.8.x
   Then click Compile.
   With 0.8.x, MyBank.sol must use  payable(msg.sender).transfer(amount);
   With  msg.sender.transfer(amount);  it gives the error
   '"send" and "transfer" are only available for objects of type "address payable"'.
4. Deploy & Run tab: Environment "Remix VM", then Deploy.
5. MyBank: enter 5 Ether in VALUE and click deposite, click viewBalance, then enter
   2000000000000000000 (2 ETH in wei) and click withdraw.
   StudentData: addStudent with 1, "Ram", 85, then getStudent 0 and count.

The first compile downloads the compiler (0.6.12 is about 23 MB, 0.8.28 about 9 MB), which
can take minutes on a slow network. After that it is cached. Use one version for both
contracts and compile once before the exam.

MetaMask (C1, C2): install it from addons.mozilla.org (Firefox) or the Chrome Web Store
(Chrome), then follow the steps in the C1 and C2 PDFs.
