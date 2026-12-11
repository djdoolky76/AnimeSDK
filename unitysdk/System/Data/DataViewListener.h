#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/ListChangedType.h"
#include "unitysdk/System/Object.h"

namespace System { class WeakReference; }
namespace System::ComponentModel { class CollectionChangeEventArgs; }
namespace System::ComponentModel { class ListChangedEventArgs; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }
namespace System::Data { class DataView; }
namespace System::Data { class Index; }

#define SYSTEM_DATA_DATAVIEWLISTENER_CHILDRELATIONCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x147658E0)
#define SYSTEM_DATA_DATAVIEWLISTENER_CLEANUP_OFFSET UNITYSDK_OFFSET(0x147646D0)
#define SYSTEM_DATA_DATAVIEWLISTENER_COLUMNCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14765AB0)
#define SYSTEM_DATA_DATAVIEWLISTENER_INDEXLISTCHANGED_OFFSET UNITYSDK_OFFSET(0x14764ED0)
#define SYSTEM_DATA_DATAVIEWLISTENER_MAINTAINDATAVIEW_OFFSET UNITYSDK_OFFSET(0x14765830)
#define SYSTEM_DATA_DATAVIEWLISTENER_PARENTRELATIONCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14764620)
#define SYSTEM_DATA_DATAVIEWLISTENER_REGISTERLISTCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0x147659A0)
#define SYSTEM_DATA_DATAVIEWLISTENER_REGISTERLISTENER_OFFSET UNITYSDK_OFFSET(0x14765540)
#define SYSTEM_DATA_DATAVIEWLISTENER_REGISTERMETADATAEVENTS_OFFSET UNITYSDK_OFFSET(0x14764F70)
#define SYSTEM_DATA_DATAVIEWLISTENER_UNREGISTERLISTCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0x14764DB0)
#define SYSTEM_DATA_DATAVIEWLISTENER_UNREGISTERMETADATAEVENTS_1_OFFSET UNITYSDK_OFFSET(0x14765990)
#define SYSTEM_DATA_DATAVIEWLISTENER_UNREGISTERMETADATAEVENTS_OFFSET UNITYSDK_OFFSET(0x147646F0)
#define SYSTEM_DATA_DATAVIEWLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0x147645C0)

namespace System::Data
{
	inline static constexpr unsigned int DataViewListener_TypeDefinitionIndex = 54016;

	class DataViewListener : public ::System::Object
	{
	public:
		::System::Data::DataTable* _table; // 0x10
		::System::WeakReference* _dvWeak; // 0x18
		::System::Data::Index* _index; // 0x20
		::System::Int32 _objectID; // 0x28

		::System::Void _ctor(::System::Data::DataView* AB2102299D3BF79F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataView*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER__CTOR_OFFSET))(this, AB2102299D3BF79F);
		}

		::System::Void ParentRelationCollectionChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::CollectionChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_PARENTRELATIONCOLLECTIONCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void UnregisterMetaDataEvents(::System::Boolean AC7819AF56274539)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_UNREGISTERMETADATAEVENTS_OFFSET))(this, AC7819AF56274539);
		}

		::System::Void CleanUp(::System::Boolean AC7819AF56274539)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_CLEANUP_OFFSET))(this, AC7819AF56274539);
		}

		::System::Void IndexListChanged(::System::ComponentModel::ListChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_INDEXLISTCHANGED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void RegisterMetaDataEvents(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_REGISTERMETADATAEVENTS_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void MaintainDataView(::System::ComponentModel::ListChangedType A879C9D69A8F4090, ::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Boolean F97E7F94E45EE6C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Data::DataRow*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_MAINTAINDATAVIEW_OFFSET))(this, A879C9D69A8F4090, AE9AFA4C0B73C141, F97E7F94E45EE6C9);
		}

		::System::Void ChildRelationCollectionChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::CollectionChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_CHILDRELATIONCOLLECTIONCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void RegisterListener(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_REGISTERLISTENER_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void UnregisterMetaDataEvents_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_UNREGISTERMETADATAEVENTS_1_OFFSET))(this);
		}

		::System::Void UnregisterListChangedEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_UNREGISTERLISTCHANGEDEVENT_OFFSET))(this);
		}

		::System::Void RegisterListChangedEvent(::System::Data::Index* A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::Index*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_REGISTERLISTCHANGEDEVENT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ColumnCollectionChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::CollectionChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEWLISTENER_COLUMNCOLLECTIONCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}
	};
}
