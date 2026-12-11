#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataViewRowState.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Data/IndexField.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataTable; }
namespace System::Data { class Index; }

#define SYSTEM_DATA_DATAKEY_CHECKSTATE_OFFSET UNITYSDK_OFFSET(0x146AB7A0)
#define SYSTEM_DATA_DATAKEY_COLUMNSEQUAL_1_OFFSET UNITYSDK_OFFSET(0x146ABBB0)
#define SYSTEM_DATA_DATAKEY_COLUMNSEQUAL_OFFSET UNITYSDK_OFFSET(0x146ABBA0)
#define SYSTEM_DATA_DATAKEY_CONTAINSCOLUMN_OFFSET UNITYSDK_OFFSET(0x146ABD20)
#define SYSTEM_DATA_DATAKEY_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x146ABB00)
#define SYSTEM_DATA_DATAKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x146ABA10)
#define SYSTEM_DATA_DATAKEY_GETCOLUMNNAMES_OFFSET UNITYSDK_OFFSET(0x146ABDE0)
#define SYSTEM_DATA_DATAKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x146AB950)
#define SYSTEM_DATA_DATAKEY_GETINDEXDESC_OFFSET UNITYSDK_OFFSET(0x146AB880)
#define SYSTEM_DATA_DATAKEY_GETKEYVALUES_OFFSET UNITYSDK_OFFSET(0x1466F470)
#define SYSTEM_DATA_DATAKEY_GETSORTINDEX_1_OFFSET UNITYSDK_OFFSET(0x14683E20)
#define SYSTEM_DATA_DATAKEY_GETSORTINDEX_OFFSET UNITYSDK_OFFSET(0x146AB870)
#define SYSTEM_DATA_DATAKEY_GET_COLUMNSREFERENCE_OFFSET UNITYSDK_OFFSET(0x146ABE90)
#define SYSTEM_DATA_DATAKEY_GET_HASVALUE_OFFSET UNITYSDK_OFFSET(0x14683E10)
#define SYSTEM_DATA_DATAKEY_GET_TABLE_OFFSET UNITYSDK_OFFSET(0x1466F380)
#define SYSTEM_DATA_DATAKEY_RECORDSEQUAL_OFFSET UNITYSDK_OFFSET(0x146ABC80)
#define SYSTEM_DATA_DATAKEY_TOARRAY_OFFSET UNITYSDK_OFFSET(0x146AB570)
#define SYSTEM_DATA_DATAKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x14683E90)

namespace System::Data
{
	inline static constexpr unsigned int DataKey_TypeDefinitionIndex = 53917;

	struct alignas(8) DataKey
	{
		::Il2CppArray<::System::Data::DataColumn*>* _columns; // 0x10

		::System::Void _ctor(::Il2CppArray<::System::Data::DataColumn*>* B5C46C0D96B38A6D, ::System::Boolean A0BB9F9CF158A040)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataColumn*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY__CTOR_OFFSET))(this, B5C46C0D96B38A6D, A0BB9F9CF158A040);
		}

		::Il2CppArray<::System::Data::DataColumn*>* ToArray()
		{
			return ((::Il2CppArray<::System::Data::DataColumn*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_TOARRAY_OFFSET))(this);
		}

		::System::Data::Index* GetSortIndex()
		{
			return ((::System::Data::Index*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GETSORTINDEX_OFFSET))(this);
		}

		::System::Boolean get_HasValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GET_HASVALUE_OFFSET))(this);
		}

		::Il2CppArray<::System::Data::IndexField>* GetIndexDesc()
		{
			return ((::Il2CppArray<::System::Data::IndexField>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GETINDEXDESC_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean ColumnsEqual(::System::Data::DataKey A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataKey))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_COLUMNSEQUAL_OFFSET))(this, A4976DFCF4542F84);
		}
		*/

		::System::Data::DataTable* get_Table()
		{
			return ((::System::Data::DataTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GET_TABLE_OFFSET))(this);
		}

		::System::Boolean RecordsEqual(::System::Int32 BDB1C50543FC7030, ::System::Int32 B60436814EF21FD8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_RECORDSEQUAL_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}

		::System::Boolean ContainsColumn(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_CONTAINSCOLUMN_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void CheckState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_CHECKSTATE_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* GetKeyValues(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GETKEYVALUES_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Data::Index* GetSortIndex_1(::System::Data::DataViewRowState F408AE3820AF6D7F)
		{
			return ((::System::Data::Index*(*)(::PVOID, ::System::Data::DataViewRowState))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GETSORTINDEX_1_OFFSET))(this, F408AE3820AF6D7F);
		}

		/*
		::System::Boolean Equals_1(::System::Data::DataKey E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataKey))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_EQUALS_1_OFFSET))(this, E195662459BB85EA);
		}
		*/

		static ::System::Boolean ColumnsEqual_1(::Il2CppArray<::System::Data::DataColumn*>* F70AE3CF1017F5DB, ::Il2CppArray<::System::Data::DataColumn*>* A2D3EC55B6464A34)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Data::DataColumn*>*, ::Il2CppArray<::System::Data::DataColumn*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_COLUMNSEQUAL_1_OFFSET))(F70AE3CF1017F5DB, A2D3EC55B6464A34);
		}

		::Il2CppArray<::System::String*>* GetColumnNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GETCOLUMNNAMES_OFFSET))(this);
		}

		::Il2CppArray<::System::Data::DataColumn*>* get_ColumnsReference()
		{
			return ((::Il2CppArray<::System::Data::DataColumn*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAKEY_GET_COLUMNSREFERENCE_OFFSET))(this);
		}
	};
}
