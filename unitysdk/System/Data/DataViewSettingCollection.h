#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class IEnumerator; }
namespace System::Data { class DataTable; }
namespace System::Data { class DataViewManager; }
namespace System::Data { class DataViewSetting; }

#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x147953F0)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14795540)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14795370)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x147955A0)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x147955B0)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x14795590)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x147953C0)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14795910)
#define SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x147956A0)

namespace System::Data
{
	inline static constexpr unsigned int DataViewSettingCollection_TypeDefinitionIndex = 54062;

	class DataViewSettingCollection : public ::System::Object
	{
	public:
		::System::Data::DataViewManager* _dataViewManager; // 0x10
		::System::Collections::Hashtable* _list; // 0x18

		::System::Void _ctor(::System::Data::DataViewManager* A0FB190E9548278C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataViewManager*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION__CTOR_OFFSET))(this, A0FB190E9548278C);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Void Remove(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_REMOVE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void CopyTo(::System::Array* AA719D5D29776032, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_COPYTO_OFFSET))(this, AA719D5D29776032, A49D34EC4D431153);
		}

		::System::Object* get_SyncRoot()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_SYNCROOT_OFFSET))(this);
		}

		::System::Boolean get_IsSynchronized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_ISSYNCHRONIZED_OFFSET))(this);
		}

		::System::Data::DataViewSetting* get_Item(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Data::DataViewSetting*(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GET_ITEM_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void set_Item(::System::Data::DataTable* BD91A5D348640D30, ::System::Data::DataViewSetting* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Data::DataViewSetting*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWSETTINGCOLLECTION_SET_ITEM_OFFSET))(this, BD91A5D348640D30, E195662459BB85EA);
		}
	};
}
