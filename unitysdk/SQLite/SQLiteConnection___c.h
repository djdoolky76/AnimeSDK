#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/SQLite/SQLiteConnection_IndexedColumn.h"

namespace SQLite { class TableMapping_Column; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define SQLITE_SQLITECONNECTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x204799B0)
#define SQLITE_SQLITECONNECTION___C__CREATEINSERTCOMMAND_B__130_0_OFFSET UNITYSDK_OFFSET(0x20479AD0)
#define SQLITE_SQLITECONNECTION___C__CREATEINSERTCOMMAND_B__130_1_OFFSET UNITYSDK_OFFSET(0x20479B20)
#define SQLITE_SQLITECONNECTION___C__CREATETABLE_B__75_1_OFFSET UNITYSDK_OFFSET(0x20479AB0)
#define SQLITE_SQLITECONNECTION___C__CREATETABLE_B__75_2_OFFSET UNITYSDK_OFFSET(0x20479AC0)
#define SQLITE_SQLITECONNECTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x204799F0)
#define SQLITE_SQLITECONNECTION___C__REKEY_B__61_0_OFFSET UNITYSDK_OFFSET(0x20479A60)
#define SQLITE_SQLITECONNECTION___C__SETKEY_B__59_0_OFFSET UNITYSDK_OFFSET(0x20479A10)
#define SQLITE_SQLITECONNECTION___C__UPDATE_B__132_3_OFFSET UNITYSDK_OFFSET(0x20479B60)
#define SQLITE_SQLITECONNECTION___C___CTOR_B__55_0_OFFSET UNITYSDK_OFFSET(0x20479A00)

namespace SQLite
{
	inline static constexpr unsigned int SQLiteConnection___c_TypeDefinitionIndex = 37949;

	class SQLiteConnection___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__130_0()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D020);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__132_3()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D028);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__130_1()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D030);
		}
		static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__75_1()
		{
			return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D038);
		}
		static ::System::Action_1<::System::String*>** StaticGet___9__55_0()
		{
			return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D040);
		}
		static ::System::Func_2<::System::Byte, ::System::String*>** StaticGet___9__59_0()
		{
			return (::System::Func_2<::System::Byte, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D048);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D050);
		}
		static ::System::Func_2<::System::Byte, ::System::String*>** StaticGet___9__61_0()
		{
			return (::System::Func_2<::System::Byte, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D058);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__75_2()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SQLiteConnection___c_TypeDefinitionIndex)->GetStaticField(0x2D060);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__55_0(::System::String* line)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C___CTOR_B__55_0_OFFSET))(this, line);
		}

		::System::String* _SetKey_b__59_0(::System::Byte x)
		{
			return ((::System::String*(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__SETKEY_B__59_0_OFFSET))(this, x);
		}

		::System::String* _ReKey_b__61_0(::System::Byte x)
		{
			return ((::System::String*(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__REKEY_B__61_0_OFFSET))(this, x);
		}

		::System::Int32 _CreateTable_b__75_1(::SQLite::SQLiteConnection_IndexedColumn i)
		{
			return ((::System::Int32(*)(::PVOID, ::SQLite::SQLiteConnection_IndexedColumn))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__CREATETABLE_B__75_1_OFFSET))(this, i);
		}

		::System::String* _CreateTable_b__75_2(::SQLite::SQLiteConnection_IndexedColumn i)
		{
			return ((::System::String*(*)(::PVOID, ::SQLite::SQLiteConnection_IndexedColumn))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__CREATETABLE_B__75_2_OFFSET))(this, i);
		}

		::System::String* _CreateInsertCommand_b__130_0(::SQLite::TableMapping_Column* c)
		{
			return ((::System::String*(*)(::PVOID, ::SQLite::TableMapping_Column*))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__CREATEINSERTCOMMAND_B__130_0_OFFSET))(this, c);
		}

		::System::String* _CreateInsertCommand_b__130_1(::SQLite::TableMapping_Column* c)
		{
			return ((::System::String*(*)(::PVOID, ::SQLite::TableMapping_Column*))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__CREATEINSERTCOMMAND_B__130_1_OFFSET))(this, c);
		}

		::System::String* _Update_b__132_3(::SQLite::TableMapping_Column* c)
		{
			return ((::System::String*(*)(::PVOID, ::SQLite::TableMapping_Column*))((::PBYTE)hIl2Cpp + SQLITE_SQLITECONNECTION___C__UPDATE_B__132_3_OFFSET))(this, c);
		}
	};
}
