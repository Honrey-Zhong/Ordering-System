/****************************************************************************
** Meta object code from reading C++ file 'second_ui.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "second_ui.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'second_ui.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Time_Task_t {
    QByteArrayData data[3];
    char stringdata0[16];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Time_Task_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Time_Task_t qt_meta_stringdata_Time_Task = {
    {
QT_MOC_LITERAL(0, 0, 9), // "Time_Task"
QT_MOC_LITERAL(1, 10, 4), // "task"
QT_MOC_LITERAL(2, 15, 0) // ""

    },
    "Time_Task\0task\0"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Time_Task[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   19,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,

       0        // eod
};

void Time_Task::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Time_Task *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->task(); break;
        default: ;
        }
    }
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject Time_Task::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_Time_Task.data,
    qt_meta_data_Time_Task,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Time_Task::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Time_Task::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Time_Task.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int Time_Task::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 1;
    }
    return _id;
}
struct qt_meta_stringdata_second_ui_t {
    QByteArrayData data[14];
    char stringdata0[292];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_second_ui_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_second_ui_t qt_meta_stringdata_second_ui = {
    {
QT_MOC_LITERAL(0, 0, 9), // "second_ui"
QT_MOC_LITERAL(1, 10, 23), // "on_pushButton_5_clicked"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 8), // "readData"
QT_MOC_LITERAL(4, 44, 24), // "on_reconnect_btn_clicked"
QT_MOC_LITERAL(5, 69, 26), // "on_menu_submit_btn_clicked"
QT_MOC_LITERAL(6, 96, 24), // "on_pay_money_btn_clicked"
QT_MOC_LITERAL(7, 121, 11), // "get_weather"
QT_MOC_LITERAL(8, 133, 14), // "QNetworkReply*"
QT_MOC_LITERAL(9, 148, 25), // "on_menu_check_btn_clicked"
QT_MOC_LITERAL(10, 174, 28), // "on_get_yuecai_button_clicked"
QT_MOC_LITERAL(11, 203, 30), // "on_get_chuancai_button_clicked"
QT_MOC_LITERAL(12, 234, 28), // "on_get_gancai_button_clicked"
QT_MOC_LITERAL(13, 263, 28) // "on_get_others_button_clicked"

    },
    "second_ui\0on_pushButton_5_clicked\0\0"
    "readData\0on_reconnect_btn_clicked\0"
    "on_menu_submit_btn_clicked\0"
    "on_pay_money_btn_clicked\0get_weather\0"
    "QNetworkReply*\0on_menu_check_btn_clicked\0"
    "on_get_yuecai_button_clicked\0"
    "on_get_chuancai_button_clicked\0"
    "on_get_gancai_button_clicked\0"
    "on_get_others_button_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_second_ui[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   69,    2, 0x08 /* Private */,
       3,    0,   70,    2, 0x08 /* Private */,
       4,    0,   71,    2, 0x08 /* Private */,
       5,    0,   72,    2, 0x08 /* Private */,
       6,    0,   73,    2, 0x08 /* Private */,
       7,    1,   74,    2, 0x08 /* Private */,
       9,    0,   77,    2, 0x08 /* Private */,
      10,    0,   78,    2, 0x08 /* Private */,
      11,    0,   79,    2, 0x08 /* Private */,
      12,    0,   80,    2, 0x08 /* Private */,
      13,    0,   81,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 8,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void second_ui::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<second_ui *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->on_pushButton_5_clicked(); break;
        case 1: _t->readData(); break;
        case 2: _t->on_reconnect_btn_clicked(); break;
        case 3: _t->on_menu_submit_btn_clicked(); break;
        case 4: _t->on_pay_money_btn_clicked(); break;
        case 5: _t->get_weather((*reinterpret_cast< QNetworkReply*(*)>(_a[1]))); break;
        case 6: _t->on_menu_check_btn_clicked(); break;
        case 7: _t->on_get_yuecai_button_clicked(); break;
        case 8: _t->on_get_chuancai_button_clicked(); break;
        case 9: _t->on_get_gancai_button_clicked(); break;
        case 10: _t->on_get_others_button_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 5:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QNetworkReply* >(); break;
            }
            break;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject second_ui::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_second_ui.data,
    qt_meta_data_second_ui,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *second_ui::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *second_ui::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_second_ui.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int second_ui::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
