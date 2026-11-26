/******************************************************************************
**
** This file is part of libcommhistory.
**
** This library is free software; you can redistribute it and/or modify it
** under the terms of the GNU Lesser General Public License version 2.1 as
** published by the Free Software Foundation.
**
******************************************************************************/

#include <QtTest>

#include "grouprecipients_p.h"

using namespace CommHistory;

static const QString account = QStringLiteral("/org/freedesktop/Telepathy/Account/haze/x/y");

class GroupRecipientsTest : public QObject
{
    Q_OBJECT

private slots:
    void roomKeepsItsRecipients()
    {
        const RecipientList room(Recipient(account, QStringLiteral("room")));
        const RecipientList sender(Recipient(account, QStringLiteral("sender")));

        QCOMPARE(groupRecipientsWithEvent(Group::ChatTypeRoom, room, sender), room);
    }

    void otherGroupsGainTheSenders()
    {
        const RecipientList first(Recipient(account, QStringLiteral("first")));
        const RecipientList second(Recipient(account, QStringLiteral("second")));

        QCOMPARE(groupRecipientsWithEvent(Group::ChatTypeP2P, first, second),
                 RecipientList(first).unite(second));
    }
};

QTEST_GUILESS_MAIN(GroupRecipientsTest)
#include "grouprecipientstest.moc"
