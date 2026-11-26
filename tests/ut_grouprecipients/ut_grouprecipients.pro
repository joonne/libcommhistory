include( ../../common-project-config.pri )
include( ../../common-vars.pri )

QT          = core testlib
TEMPLATE    = app
TARGET      = ut_grouprecipients
INCLUDEPATH += $$PWD/../../src
LIBS        += ../../src/libcommhistory-qt5.so

SOURCES += grouprecipientstest.cpp \
           $$PWD/../../src/grouprecipients.cpp
HEADERS += $$PWD/../../src/grouprecipients_p.h

target.path = /opt/tests/$${PROJECT_NAME}/auto
INSTALLS += target
