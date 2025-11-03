/****************************************************************************
** Meta object code from reading C++ file 'limreport.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../limreport.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'limreport.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_LimReport_t {
    QByteArrayData data[16];
    char stringdata0[217];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_LimReport_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_LimReport_t qt_meta_stringdata_LimReport = {
    {
QT_MOC_LITERAL(0, 0, 9), // "LimReport"
QT_MOC_LITERAL(1, 10, 23), // "slotScalePercentChanged"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 7), // "percent"
QT_MOC_LITERAL(4, 43, 20), // "scaleComboboxChanged"
QT_MOC_LITERAL(5, 64, 4), // "text"
QT_MOC_LITERAL(6, 69, 12), // "slotPagesSet"
QT_MOC_LITERAL(7, 82, 10), // "pagesCount"
QT_MOC_LITERAL(8, 93, 15), // "slotPageChanged"
QT_MOC_LITERAL(9, 109, 4), // "page"
QT_MOC_LITERAL(10, 114, 24), // "slotPageNavigatorChanged"
QT_MOC_LITERAL(11, 139, 25), // "on_treeWidget_itemClicked"
QT_MOC_LITERAL(12, 165, 16), // "QTreeWidgetItem*"
QT_MOC_LITERAL(13, 182, 4), // "item"
QT_MOC_LITERAL(14, 187, 16), // "slotDesignReport"
QT_MOC_LITERAL(15, 204, 12) // "slotOneToOne"

    },
    "LimReport\0slotScalePercentChanged\0\0"
    "percent\0scaleComboboxChanged\0text\0"
    "slotPagesSet\0pagesCount\0slotPageChanged\0"
    "page\0slotPageNavigatorChanged\0"
    "on_treeWidget_itemClicked\0QTreeWidgetItem*\0"
    "item\0slotDesignReport\0slotOneToOne"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_LimReport[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   54,    2, 0x08 /* Private */,
       4,    1,   57,    2, 0x08 /* Private */,
       6,    1,   60,    2, 0x08 /* Private */,
       8,    1,   63,    2, 0x08 /* Private */,
      10,    1,   66,    2, 0x08 /* Private */,
      11,    2,   69,    2, 0x08 /* Private */,
      14,    0,   74,    2, 0x08 /* Private */,
      15,    0,   75,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::QString,    5,
    QMetaType::Void, QMetaType::Int,    7,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void, 0x80000000 | 12, QMetaType::Int,   13,    2,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void LimReport::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<LimReport *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->slotScalePercentChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->scaleComboboxChanged((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 2: _t->slotPagesSet((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->slotPageChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->slotPageNavigatorChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 5: _t->on_treeWidget_itemClicked((*reinterpret_cast< QTreeWidgetItem*(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: _t->slotDesignReport(); break;
        case 7: _t->slotOneToOne(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject LimReport::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_LimReport.data,
    qt_meta_data_LimReport,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *LimReport::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *LimReport::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_LimReport.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int LimReport::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
