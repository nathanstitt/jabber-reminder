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

#include "calendar_panel.h"
#include "reminder_list.h"
#include "wx/calctrl.h"
#include "globals.h"

BEGIN_EVENT_TABLE(calendar_panel, wxPanel)
// 	EVT_CALENDAR            (Calendar_CalCtrl,   calendar_panel::OnCalendar)
// 	EVT_CALENDAR_MONTH      (Calendar_CalCtrl,   calendar_panel::OnCalMonthChange)
// 	EVT_CALENDAR_YEAR       (Calendar_CalCtrl,   calendar_panel::OnCalYearChange)
// 	EVT_CALENDAR_SEL_CHANGED(Calendar_CalCtrl,   calendar_panel::OnCalendarChange)
// 	EVT_CALENDAR_WEEKDAY_CLICKED(Calendar_CalCtrl, calendar_panel::OnCalendarWeekDayClick)
END_EVENT_TABLE()

// ----------------------------------------------------------------------------
// calendar_panel
// ----------------------------------------------------------------------------

calendar_panel::calendar_panel(wxFrame *frame)
	: wxPanel(frame, -1)
{
	SetAutoLayout(TRUE);

	MyListCtrl *list = new MyListCtrl( this,LIST_CTRL,wxDefaultPosition,wxDefaultSize,wxLC_REPORT );

	m_calendar = new wxCalendarCtrl(this, Calendar_CalCtrl,
					wxDefaultDateTime,
					wxDefaultPosition,
					wxDefaultSize,
					wxCAL_SUNDAY_FIRST |
					wxCAL_SHOW_HOLIDAYS |
					wxCAL_SEQUENTIAL_MONTH_SELECTION |
					wxRAISED_BORDER);

	wxLayoutConstraints *c = new wxLayoutConstraints;
	c->top.SameAs(this, wxTop);
	c->centreX.SameAs(this, wxCentreX);
	c->height.AsIs();
	c->width.AsIs();
	m_calendar->SetConstraints(c);


 	c = new wxLayoutConstraints;
 	c->top.Below( m_calendar,5 );
	c->bottom.SameAs( this,wxBottom );
	c->left.SameAs( this,wxLeft );
	c->right.SameAs( this,wxRight );

 	list->SetConstraints(c);

}



void calendar_panel::OnCalendar(wxCalendarEvent& event)
{
	wxLogMessage(wxT("Selected %s from calendar"),
		     event.GetDate().FormatISODate().c_str());
}

void calendar_panel::OnCalendarChange(wxCalendarEvent& event)
{

}

void calendar_panel::OnCalMonthChange(wxCalendarEvent& WXUNUSED(event))
{

}

