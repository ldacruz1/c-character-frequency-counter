# My Ngram

**Author:** Lucas Gabriel Da Cruz Leite

## Task

This project implements my_ngram, a C command-line program that counts the occurrences of every character received in one or more text arguments. Results are printed one per line in alphanumerical character order.

## Description

The program iterates through each argument and character, stores frequencies in a counting table, and prints only characters with nonzero counts. It ignores the extra quotation character mentioned in the Qwasar subject.

## Installation

Compile the project with the included Makefile:

    make

The build uses -Wall -Wextra -Werror and creates the my_ngram executable. Use make clean to remove object files or make fclean to remove the executable as well.

## Usage

Run the executable with one or more text arguments:

    ./my_ngram "aaabb" "abc"

The expected frequency output includes a:4, b:3, and c:1. Spaces are counted as characters too.

## Qwasar Reference

This is an educational implementation of the My Ngram project from Qwasar Season 01 Arc 01. The original subject requires character counting, ordered output, clean Makefile rules, and compilation with strict warning flags.

## Technical Constraints

The implementation uses the permitted printf(3) output function and avoids prohibited library functions or system calls. Generated binaries and object files are not included in the repository.
