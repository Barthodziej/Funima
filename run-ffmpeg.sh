#!/bin/bash
rm output_video.mp4
./target/main | ffmpeg -framerate 60 -f rawvideo -pix_fmt rgba -s:v 600x400 -i pipe: -c:v libx264 output_video.mp4
