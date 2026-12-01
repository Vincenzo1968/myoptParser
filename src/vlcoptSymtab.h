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

#ifndef __MY_OPT_SYMTAB_H
#define __MY_OPT_SYMTAB_H

#include "vlcoptParser.h"

int vlcopt_LookupLongPrefix(vlcopt_Parser_t parser, const char *longName);


uint32_t vlcopt_MakeArgumentOptionHelp(vlcopt_Parser_t parser, uint32_t index, const char *strOptionName, char *strHelp);
void vlcopt_MakeUsageString(vlcopt_Parser_t parser);

void vlcopt_NormalizeStringTypes(char *strTypes);
bool vlcopt_CheckTypesString(vlcopt_Parser_t parser, const char *strOptionName, const char *strTypes);

vlcopt_ArgsList* vlcopt_ArgsListNewNode(vlcopt_ArgsList *Elem);
vlcopt_ArgsList* vlcopt_ArgsListAppend(vlcopt_ArgsList *Elem, vlcopt_ArgsList *first);
void vlcopt_ArgsListFree(vlcopt_ArgsList *first);

#endif /* __MY_OPT_SYMTAB_H */
