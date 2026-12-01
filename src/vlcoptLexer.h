/*
   Copyright (C) 2013 Vincenzo Lo Cicero

   Author: Vincenzo Lo Cicero.
   e-mail: vincenzolocicero68@gmail.com
       
   Special thanks to Francesco Baro <e-mail: francesco.baro@libero.it >
   for code review and bug fixing.
   
   This file is part of vlcoptParserLib.

   vlcoptParserLib is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   vlcoptParserLib is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with vlcoptParserLib.  If not, see <http://www.gnu.org/licenses/>.
*/

#ifndef __MY_OPT_LEXER_H
#define __MY_OPT_LEXER_H

#include "vlcoptParser.h"

void vlcopt_InitToken(vlcopt_Token *tok);
int vlcopt_IsSeparator(int c);
vlcopt_TokenTypeEnum vlcopt_GetNextToken(vlcopt_Parser_t parser, vlcopt_Token *token);

#endif /* __MY_OPT_LEXER_H */
