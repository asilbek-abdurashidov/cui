#!/bin/bash

cc main.c glad.c -o cui -I./include -lglfw -lGL -lm
./cui
