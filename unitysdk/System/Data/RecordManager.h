#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_RECORDMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0x147A83A0)
#define SYSTEM_DATA_RECORDMANAGER_COPYRECORD_OFFSET UNITYSDK_OFFSET(0x147A7DF0)
#define SYSTEM_DATA_RECORDMANAGER_FREERECORD_OFFSET UNITYSDK_OFFSET(0x147A8200)
#define SYSTEM_DATA_RECORDMANAGER_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14772C80)
#define SYSTEM_DATA_RECORDMANAGER_GET_LASTFREERECORD_OFFSET UNITYSDK_OFFSET(0x147A8390)
#define SYSTEM_DATA_RECORDMANAGER_GET_MINIMUMCAPACITY_OFFSET UNITYSDK_OFFSET(0x147A8380)
#define SYSTEM_DATA_RECORDMANAGER_GET_RECORDCAPACITY_OFFSET UNITYSDK_OFFSET(0x147A89D0)
#define SYSTEM_DATA_RECORDMANAGER_GROWRECORDCAPACITY_OFFSET UNITYSDK_OFFSET(0x147A85A0)
#define SYSTEM_DATA_RECORDMANAGER_IMPORTRECORD_OFFSET UNITYSDK_OFFSET(0x147A8370)
#define SYSTEM_DATA_RECORDMANAGER_NEWCAPACITY_OFFSET UNITYSDK_OFFSET(0x147A8660)
#define SYSTEM_DATA_RECORDMANAGER_NEWRECORDBASE_OFFSET UNITYSDK_OFFSET(0x147A8880)
#define SYSTEM_DATA_RECORDMANAGER_NORMALIZEDMINIMUMCAPACITY_OFFSET UNITYSDK_OFFSET(0x147A8680)
#define SYSTEM_DATA_RECORDMANAGER_SETROWCACHE_OFFSET UNITYSDK_OFFSET(0x147A89E0)
#define SYSTEM_DATA_RECORDMANAGER_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x147A8810)
#define SYSTEM_DATA_RECORDMANAGER_SET_MINIMUMCAPACITY_OFFSET UNITYSDK_OFFSET(0x147A89A0)
#define SYSTEM_DATA_RECORDMANAGER_SET_RECORDCAPACITY_OFFSET UNITYSDK_OFFSET(0x147A86C0)
#define SYSTEM_DATA_RECORDMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x147A8900)

namespace System::Data
{
	inline static constexpr unsigned int RecordManager_TypeDefinitionIndex = 54091;

	class RecordManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* _freeRecordList; // 0x10
		::Il2CppArray<::System::Data::DataRow*>* _rows; // 0x18
		::System::Data::DataTable* _table; // 0x20
		::System::Int32 _minimumCapacity; // 0x28
		::System::Int32 _lastFreeRecord; // 0x2C
		::System::Int32 _recordCapacity; // 0x30

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER__CTOR_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Int32 CopyRecord(::System::Data::DataTable* FB7E3A88246FD4A5, ::System::Int32 F9C291AAA6D3D08C, ::System::Int32 E2215FFC2E647B49)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataTable*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_COPYRECORD_OFFSET))(this, FB7E3A88246FD4A5, F9C291AAA6D3D08C, E2215FFC2E647B49);
		}

		::System::Data::DataRow* get_Item(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Data::DataRow*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_GET_ITEM_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Int32 ImportRecord(::System::Data::DataTable* FB7E3A88246FD4A5, ::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataTable*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_IMPORTRECORD_OFFSET))(this, FB7E3A88246FD4A5, F9C291AAA6D3D08C);
		}

		::System::Int32 get_MinimumCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_GET_MINIMUMCAPACITY_OFFSET))(this);
		}

		::System::Int32 get_LastFreeRecord()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_GET_LASTFREERECORD_OFFSET))(this);
		}

		::System::Void Clear(::System::Boolean F6954C054166FA43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_CLEAR_OFFSET))(this, F6954C054166FA43);
		}

		::System::Void GrowRecordCapacity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_GROWRECORDCAPACITY_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 F9C291AAA6D3D08C, ::System::Data::DataRow* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_SET_ITEM_OFFSET))(this, F9C291AAA6D3D08C, E195662459BB85EA);
		}

		static ::System::Int32 NewCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_NEWCAPACITY_OFFSET))(FA172B34FBD2D791);
		}

		::System::Int32 NewRecordBase()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_NEWRECORDBASE_OFFSET))(this);
		}

		::System::Void FreeRecord(::System::Int32& F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_FREERECORD_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void set_MinimumCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_SET_MINIMUMCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RecordCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_SET_RECORDCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 NormalizedMinimumCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_NORMALIZEDMINIMUMCAPACITY_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Int32 get_RecordCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_GET_RECORDCAPACITY_OFFSET))(this);
		}

		::System::Void SetRowCache(::Il2CppArray<::System::Data::DataRow*>* F6DB1D8F4F5DDCBE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataRow*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_RECORDMANAGER_SETROWCACHE_OFFSET))(this, F6DB1D8F4F5DDCBE);
		}
	};
}
