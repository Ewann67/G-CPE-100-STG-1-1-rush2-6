#!/bin/bash
epiclang -Wall -c *.c
ar crs libmy.a *.o
rm *.o
