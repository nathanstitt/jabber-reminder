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

#ifndef _CALENDAR_PANEL_H_
#define _CALENDAR_PANEL_H_

#include "wx/panel.h"
#include "wx/calctrl.h"
#include "wx/wx.h"

class calendar_panel : public wxPanel {
public:
	calendar_panel(wxFrame *frame);

	void OnCalendar(wxCalendarEvent& event);
	void OnCalendarWeekDayClick(wxCalendarEvent& event);
	void OnCalendarChange(wxCalendarEvent& event);
	void OnCalMonthChange(wxCalendarEvent& event);
	void OnCalYearChange(wxCalendarEvent& event);
	
	wxCalendarCtrl *GetCal() const { return m_calendar; }

	// turn on/off the specified style bit on the calendar control
	//	void ToggleCalStyle(bool on, int style);

	//	void HighlightSpecial(bool on);
private:
	wxCalendarCtrl *m_calendar;
	wxStaticText   *m_date;

	DECLARE_EVENT_TABLE()
};




#endif // _CALENDAR_PANEL_H_
