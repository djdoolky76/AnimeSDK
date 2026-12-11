#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/InternalDataCollectionBase.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::ComponentModel { class CollectionChangeEventArgs; }
namespace System::ComponentModel { class CollectionChangeEventHandler; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ADDAT_OFFSET UNITYSDK_OFFSET(0x14704C70)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ADDCOLUMNSIMPLEMENTINGICHANGETRACKINGLIST_OFFSET UNITYSDK_OFFSET(0x14764500)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ADD_COLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14764410)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ADD_COLUMNPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x14764490)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x146F3930)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ARRAYADD_1_OFFSET UNITYSDK_OFFSET(0x14763910)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ARRAYADD_OFFSET UNITYSDK_OFFSET(0x14763680)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ARRAYREMOVE_OFFSET UNITYSDK_OFFSET(0x147623D0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ASSIGNNAME_OFFSET UNITYSDK_OFFSET(0x14762640)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_BASEADD_OFFSET UNITYSDK_OFFSET(0x147639B0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_BASEGROUPSWITCH_OFFSET UNITYSDK_OFFSET(0x14763DF0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_BASEREMOVE_OFFSET UNITYSDK_OFFSET(0x14764110)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_CANREGISTERNAME_OFFSET UNITYSDK_OFFSET(0x14716FB0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_CANREMOVE_OFFSET UNITYSDK_OFFSET(0x147627E0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_CHECKICHANGETRACKING_OFFSET UNITYSDK_OFFSET(0x14763720)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x1472AAE0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0x146F2010)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x14762350)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_FINISHINITCOLLECTION_OFFSET UNITYSDK_OFFSET(0x14713060)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_COLUMNSIMPLEMENTINGICHANGETRACKINGCOUNT_OFFSET UNITYSDK_OFFSET(0x14764400)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_COLUMNSIMPLEMENTINGICHANGETRACKING_OFFSET UNITYSDK_OFFSET(0x14764480)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_COLUMNSIMPLEMENTINGIREVERTIBLECHANGETRACKINGCOUNT_OFFSET UNITYSDK_OFFSET(0x147639A0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x146EF500)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_ITEM_2_OFFSET UNITYSDK_OFFSET(0x146F20A0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14763760)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_LIST_OFFSET UNITYSDK_OFFSET(0x14764300)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_INDEXOFCASEINSENSITIVE_OFFSET UNITYSDK_OFFSET(0x14763350)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x146EF400)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_MAKENAME_OFFSET UNITYSDK_OFFSET(0x147622E0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ONCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14764310)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ONCOLLECTIONCHANGING_OFFSET UNITYSDK_OFFSET(0x14763980)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_ONCOLUMNPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x14762790)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_REGISTERCOLUMNNAME_OFFSET UNITYSDK_OFFSET(0x14717010)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVECOLUMNSIMPLEMENTINGICHANGETRACKINGLIST_OFFSET UNITYSDK_OFFSET(0x14762500)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVE_COLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14763D80)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVE_COLUMNPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x147638A0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x14729D20)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION_UNREGISTERNAME_OFFSET UNITYSDK_OFFSET(0x147173A0)
#define SYSTEM_DATA_DATACOLUMNCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1472C270)

namespace System::Data
{
	inline static constexpr unsigned int DataColumnCollection_TypeDefinitionIndex = 54015;

	class DataColumnCollection : public ::System::Data::InternalDataCollectionBase
	{
	public:
		::Il2CppArray<::System::Data::DataColumn*>* _delayedAddRangeColumns; // 0x10
		::System::ComponentModel::CollectionChangeEventHandler* ColumnPropertyChanged; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Data::DataColumn*>* _columnFromName; // 0x20
		::System::Collections::ArrayList* _list; // 0x28
		::Il2CppArray<::System::Data::DataColumn*>* _columnsImplementingIChangeTracking; // 0x30
		::System::Data::DataTable* _table; // 0x38
		::System::ComponentModel::CollectionChangeEventHandler* CollectionChanged; // 0x40
		::System::ComponentModel::CollectionChangeEventHandler* CollectionChanging; // 0x48
		::System::Int32 _defaultNameIndex; // 0x50
		::System::Boolean _fInClear; // 0x54
		::System::Byte _padding0[0x3];
		::System::Int32 _nColumnsImplementingIRevertibleChangeTracking; // 0x58
		::System::Int32 _nColumnsImplementingIChangeTracking; // 0x5C

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION__CTOR_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void RegisterColumnName(::System::String* E72BDBB74FF9E4A2, ::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_REGISTERCOLUMNNAME_OFFSET))(this, E72BDBB74FF9E4A2, BADA50C22872E992);
		}

		::System::Void ArrayRemove(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ARRAYREMOVE_OFFSET))(this, BADA50C22872E992);
		}

		::System::String* AssignName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ASSIGNNAME_OFFSET))(this);
		}

		::System::Void OnColumnPropertyChanged(::System::ComponentModel::CollectionChangeEventArgs* AA0F68DA2683BE4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ONCOLUMNPROPERTYCHANGED_OFFSET))(this, AA0F68DA2683BE4E);
		}

		::System::Boolean CanRemove(::System::Data::DataColumn* BADA50C22872E992, ::System::Boolean BEBD513C87950934)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_CANREMOVE_OFFSET))(this, BADA50C22872E992, BEBD513C87950934);
		}

		::System::Boolean Contains(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_CONTAINS_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 IndexOfCaseInsensitive(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_INDEXOFCASEINSENSITIVE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ArrayAdd(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ARRAYADD_OFFSET))(this, BADA50C22872E992);
		}

		::System::Data::DataColumn* get_Item(::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Data::DataColumn*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		::System::Void Add(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ADD_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void remove_ColumnPropertyChanged(::System::ComponentModel::CollectionChangeEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVE_COLUMNPROPERTYCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FinishInitCollection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_FINISHINITCOLLECTION_OFFSET))(this);
		}

		::System::Void ArrayAdd_1(::System::Int32 A49D34EC4D431153, ::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ARRAYADD_1_OFFSET))(this, A49D34EC4D431153, BADA50C22872E992);
		}

		::System::Void OnCollectionChanging(::System::ComponentModel::CollectionChangeEventArgs* AA0F68DA2683BE4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ONCOLLECTIONCHANGING_OFFSET))(this, AA0F68DA2683BE4E);
		}

		::System::Int32 get_ColumnsImplementingIRevertibleChangeTrackingCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_COLUMNSIMPLEMENTINGIREVERTIBLECHANGETRACKINGCOUNT_OFFSET))(this);
		}

		::System::Void BaseAdd(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_BASEADD_OFFSET))(this, BADA50C22872E992);
		}

		::System::String* MakeName(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_MAKENAME_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void remove_CollectionChanged(::System::ComponentModel::CollectionChangeEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVE_COLLECTIONCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BaseGroupSwitch(::Il2CppArray<::System::Data::DataColumn*>* F7959A3DA3835A1F, ::System::Int32 FD60AFAEB0679FCD, ::Il2CppArray<::System::Data::DataColumn*>* A9B1C0D54EC4F889, ::System::Int32 F18FCC94712DFBFE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataColumn*>*, ::System::Int32, ::Il2CppArray<::System::Data::DataColumn*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_BASEGROUPSWITCH_OFFSET))(this, F7959A3DA3835A1F, FD60AFAEB0679FCD, A9B1C0D54EC4F889, F18FCC94712DFBFE);
		}

		::System::Collections::ArrayList* get_List()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_LIST_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Int32 get_ColumnsImplementingIChangeTrackingCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_COLUMNSIMPLEMENTINGICHANGETRACKINGCOUNT_OFFSET))(this);
		}

		::System::Void add_CollectionChanged(::System::ComponentModel::CollectionChangeEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ADD_COLLECTIONCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Data::DataColumn*>* get_ColumnsImplementingIChangeTracking()
		{
			return ((::Il2CppArray<::System::Data::DataColumn*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_COLUMNSIMPLEMENTINGICHANGETRACKING_OFFSET))(this);
		}

		::System::Void add_ColumnPropertyChanged(::System::ComponentModel::CollectionChangeEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ADD_COLUMNPROPERTYCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Contains_1(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F420D2BFA804320B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_CONTAINS_1_OFFSET))(this, E72BDBB74FF9E4A2, F420D2BFA804320B);
		}

		::System::Void RemoveColumnsImplementingIChangeTrackingList(::System::Data::DataColumn* F653C7A6D11BFE4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVECOLUMNSIMPLEMENTINGICHANGETRACKINGLIST_OFFSET))(this, F653C7A6D11BFE4E);
		}

		::System::Void CheckIChangeTracking(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_CHECKICHANGETRACKING_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void AddAt(::System::Int32 A49D34EC4D431153, ::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ADDAT_OFFSET))(this, A49D34EC4D431153, BADA50C22872E992);
		}

		::System::Int32 IndexOf(::System::String* A94B1E78DB76E132)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_INDEXOF_OFFSET))(this, A94B1E78DB76E132);
		}

		::System::Data::DataColumn* get_Item_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Data::DataColumn*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_ITEM_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnCollectionChanged(::System::ComponentModel::CollectionChangeEventArgs* AA0F68DA2683BE4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ONCOLLECTIONCHANGED_OFFSET))(this, AA0F68DA2683BE4E);
		}

		::System::Void BaseRemove(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_BASEREMOVE_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void Remove(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_REMOVE_OFFSET))(this, BADA50C22872E992);
		}

		::System::Boolean CanRegisterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_CANREGISTERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Data::DataColumn* get_Item_2(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Data::DataColumn*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_GET_ITEM_2_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void AddColumnsImplementingIChangeTrackingList(::System::Data::DataColumn* F653C7A6D11BFE4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_ADDCOLUMNSIMPLEMENTINGICHANGETRACKINGLIST_OFFSET))(this, F653C7A6D11BFE4E);
		}

		::System::Void UnregisterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMNCOLLECTION_UNREGISTERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
