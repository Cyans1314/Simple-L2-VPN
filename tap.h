/**
 * tap.h
 * Function: Header file for TAP device creation and management
 * Author: Cyans from Chang'an University
 */

#ifndef __TUNTAP_H 
#define __TUNTAP_H

#include <stdio.h>
#include <stdlib.h>    
#include <string.h>
#include <unistd.h>
#include <net/if.h>
#include <sys/ioctl.h>
#include <sys/socket.h>
#include <sys/types.h>
#include <linux/if_tun.h>  
#include <fcntl.h>     


int tap_alloc(char *dev);

#endif