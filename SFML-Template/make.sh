#!/bin/bash
g++ $1.cpp -o $1 -lsfml-graphics -lsfml-window -lsfml-system && ./$1
