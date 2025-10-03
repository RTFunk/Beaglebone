[![Build Status](https://travis-ci.org/beagleboard/bone101.svg?branch=gh-pages)](https://travis-ci.org/beagleboard/bone101)

bone101
=======

Getting started information for [BeagleBone and BeagleBone Black](http://beagleboard.org) written in
[BoneScript](http://beagleboard.org/bonescript)

The content here is presented by the default web server running with the demonstration Linux distributions
provided on BeagleBone and BeagleBone Black. It is written in HTML and makes use of the BoneScript server running
on the board and BoneScript JavaScript library running in these HTML pages.

Installed directory structure (/var/lib/cloud9)
===============================================

* README.md - This file
* LICENSE - Licenses for various components used in 'bone101'
* autorun - Directory to drop scripts in to run automatically on every reboot 
* examples - Directory with scripts and demos you can run on your board
* .c9 - Directory with configurations for Cloud9 IDE

Other places where bone101 gets installed
-----------------------------------------

* /usr/share/bone101 - The built files for serving via the default web server
* /usr/share/applications/bone101.desktop - Icon for opening a browser to 'bone101'
* /usr/local/lib/node\_modules - Libraries required by the examples other than bonescript

Building from source
====================

```sh
git clone https://github.com/beagleboard/bone101
cd bone101
sudo apt-get update
sudo apt-get install jekyll
make
sudo make install PREFIX=/usr
```

Style
=====

To simplify style conflicts, please use the following tools to clean-up the styles:
* JS/CSS/HTML: https://www.npmjs.com/package/js-beautify version 1.5.10

Current configurations
SD card using Buster bone-debian-10.3-console-armhf-2020-04-06-1gb
Firmware (most current?)

To connect to internet
  Make sure host is sharing the connection and that the BB connection is set to 192.168.7.1 IPV4 settings
  Then do the following:
    sudo -i
    add default gw 192.168.7.1
    echo "nameserver 8.8.8.8" >> /etc/resolv/configurations

To use GCC in this configuration do the following:
  sudo mount /dev/mmclk1p1 /mnt/c
  export path to change all paths to the mnt/c/x directories EXCEPT /bin
  /bin:/mnt/c/usr/bin:/mnt/c/usr/local/bin

  then you should be able to GCC fine

lsblk and df for disk listings and capacity

to move files back and forth
TO 
 use PSFTP
  lcd  location on host computer
  open debian@192.168.7.2
  put file  

     use put -r for directories

from 
   use command Line on host computer
   scp -r debian@192.168.7.2:/usr/lib/gcc c:\Users\rtfun\beagletransfer\lib



   


