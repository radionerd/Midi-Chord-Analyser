/*
 * chord_analyser.h
 *
 * Copyright (C)
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 51 Franklin St, Fifth Floor, Boston, MA  02110-1301  USA
 *
 * About
 * -----
 *
 * Author: richard jones < richard d ot jones do t 1952 a t gmail dot com >
 *
 * Analyse chords
 *
 */

#ifndef _CHORD_ANALYSER_H_
#define _CHORD_ANALYSER_H_

void chord_analyser( int note, int velocity, int channel , int on );
void listEnharmonicEquivalents(void);
void listChords(void);
void setArpegioMode( int mode );
void showKeySignatures( void );

#endif /* _CHORD_ANALYSER_H_ */


