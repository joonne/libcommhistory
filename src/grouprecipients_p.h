/******************************************************************************
**
** This file is part of libcommhistory.
**
** This library is free software; you can redistribute it and/or modify it
** under the terms of the GNU Lesser General Public License version 2.1 as
** published by the Free Software Foundation.
**
** This library is distributed in the hope that it will be useful, but
** WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY
** or FITNESS FOR A PARTICULAR PURPOSE. See the GNU Lesser General Public
** License for more details.
**
** You should have received a copy of the GNU Lesser General Public License
** along with this library; if not, write to the Free Software Foundation, Inc.,
** 51 Franklin St, Fifth Floor, Boston, MA 02110-1301 USA
**
******************************************************************************/

#ifndef COMMHISTORY_GROUPRECIPIENTS_P_H
#define COMMHISTORY_GROUPRECIPIENTS_P_H

#include "group.h"
#include "recipient.h"

namespace CommHistory {

/* The recipients a group has after an event in it. A room is addressed by
 * its own id, so the people writing there do not become its recipients. */
RecipientList groupRecipientsWithEvent(Group::ChatType chatType,
                                       const RecipientList &groupRecipients,
                                       const RecipientList &eventRecipients);

}

#endif
