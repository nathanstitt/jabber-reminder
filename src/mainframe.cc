/* -*- Mode: C++; tab-width: 8; indent-tabs-mode: t; c-basic-offset: 8 -*- */
/*
 * $Id$ 
 * Copyright (C) 2002 Nathan Stitt  
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public  
 * License as published by the Free Software Foundation; either
 * version 2 of the License, or (at your option) any later version.
 *
 * This software is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of   
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software; if not, write to the Free
 * Software Foundation, Inc., 675 Mass Ave, Cambridge, MA 02139, USA.
 */

#include "mainframe.h"
#include "globals.h"

// the event tables connect the wxWindows events with the functions (event
// handlers) which process them. It can be also done at run-time, but for the
// simple menu events like this the static method is much simpler.
BEGIN_EVENT_TABLE(mainframe, wxFrame)
        EVT_MENU(Calendar_File_Quit,  mainframe::OnQuit)
        EVT_MENU(Calendar_File_About, mainframe::OnAbout)
END_EVENT_TABLE()



// ----------------------------------------------------------------------------
// main frame
// ----------------------------------------------------------------------------

// frame constructor
mainframe::mainframe(const wxString& title, const wxPoint& pos, const wxSize& size)
	: wxFrame((wxFrame *)NULL, -1, title, pos, size)
{
	// create a menu bar
	wxMenu *menuFile = new wxMenu;

	menuFile->Append(Calendar_File_About, "&About...\tCtrl-A", "Show Program Credits");
	menuFile->AppendSeparator();
	menuFile->Append(Calendar_File_Quit, "E&xit\tAlt-X", "Quit this program");


	// now append the freshly created menu to the menu bar...
	wxMenuBar *menuBar = new wxMenuBar;
	menuBar->Append(menuFile, "&File");

	// ... and attach this menu bar to the frame
	SetMenuBar(menuBar);

	m_panel = new calendar_panel(this);

}

void mainframe::OnQuit(wxCommandEvent& WXUNUSED(event))
{
	// TRUE is to force the frame to close
	Close(TRUE);
}

void mainframe::OnAbout(wxCommandEvent& WXUNUSED(event))
{
	wxMessageBox(_T("Reminder Program\n© 2002 Nathan Stitt"),
		     _T("About Remdiner Program"), wxOK | wxICON_INFORMATION, this);
}

