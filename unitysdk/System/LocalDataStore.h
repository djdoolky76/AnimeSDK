#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class LocalDataStoreElement; }
namespace System { class LocalDataStoreMgr; }
namespace System { class LocalDataStoreSlot; }

#define SYSTEM_LOCALDATASTORE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x142BCB90)
#define SYSTEM_LOCALDATASTORE_FREEDATA_OFFSET UNITYSDK_OFFSET(0x142BCAD0)
#define SYSTEM_LOCALDATASTORE_GETDATA_OFFSET UNITYSDK_OFFSET(0x142BC4F0)
#define SYSTEM_LOCALDATASTORE_POPULATEELEMENT_OFFSET UNITYSDK_OFFSET(0x142BC650)
#define SYSTEM_LOCALDATASTORE_SETDATA_OFFSET UNITYSDK_OFFSET(0x142BC960)
#define SYSTEM_LOCALDATASTORE__CTOR_OFFSET UNITYSDK_OFFSET(0x142BCB30)

namespace System
{
	inline static constexpr unsigned int LocalDataStore_TypeDefinitionIndex = 42701;

	class LocalDataStore : public ::System::Object
	{
	public:
		::System::LocalDataStoreMgr* m_Manager; // 0x10
		::Il2CppArray<::System::LocalDataStoreElement*>* m_DataTable; // 0x18

		::System::Void _ctor(::System::LocalDataStoreMgr* E8A2DC0017D913C8, ::System::Int32 B239E459C73CD68D)
		{
			return ((::System::Void(*)(::PVOID, ::System::LocalDataStoreMgr*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTORE__CTOR_OFFSET))(this, E8A2DC0017D913C8, B239E459C73CD68D);
		}

		::System::Object* GetData(::System::LocalDataStoreSlot* B21E2FD5853694ED)
		{
			return ((::System::Object*(*)(::PVOID, ::System::LocalDataStoreSlot*))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTORE_GETDATA_OFFSET))(this, B21E2FD5853694ED);
		}

		::System::LocalDataStoreElement* PopulateElement(::System::LocalDataStoreSlot* B21E2FD5853694ED)
		{
			return ((::System::LocalDataStoreElement*(*)(::PVOID, ::System::LocalDataStoreSlot*))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTORE_POPULATEELEMENT_OFFSET))(this, B21E2FD5853694ED);
		}

		::System::Void SetData(::System::LocalDataStoreSlot* B21E2FD5853694ED, ::System::Object* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::LocalDataStoreSlot*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTORE_SETDATA_OFFSET))(this, B21E2FD5853694ED, AB86B43DFE29D347);
		}

		::System::Void FreeData(::System::Int32 B21E2FD5853694ED, ::System::Int64 B59F3FA786374354)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTORE_FREEDATA_OFFSET))(this, B21E2FD5853694ED, B59F3FA786374354);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LOCALDATASTORE_DISPOSE_OFFSET))(this);
		}
	};
}
