#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/InternalDataCollectionBase.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::ComponentModel { class CollectionChangeEventArgs; }
namespace System::ComponentModel { class CollectionChangeEventHandler; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_DATATABLECOLLECTION_ADD_COLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14696B20)
#define SYSTEM_DATA_DATATABLECOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x1467EED0)
#define SYSTEM_DATA_DATATABLECOLLECTION_ARRAYADD_OFFSET UNITYSDK_OFFSET(0x146941A0)
#define SYSTEM_DATA_DATATABLECOLLECTION_ASSIGNNAME_OFFSET UNITYSDK_OFFSET(0x14696720)
#define SYSTEM_DATA_DATATABLECOLLECTION_BASEADD_OFFSET UNITYSDK_OFFSET(0x14694930)
#define SYSTEM_DATA_DATATABLECOLLECTION_BASEGROUPSWITCH_OFFSET UNITYSDK_OFFSET(0x146945D0)
#define SYSTEM_DATA_DATATABLECOLLECTION_BASEREMOVE_OFFSET UNITYSDK_OFFSET(0x146947F0)
#define SYSTEM_DATA_DATATABLECOLLECTION_CANREMOVE_OFFSET UNITYSDK_OFFSET(0x14695B10)
#define SYSTEM_DATA_DATATABLECOLLECTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x14696C80)
#define SYSTEM_DATA_DATATABLECOLLECTION_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0x1467EBF0)
#define SYSTEM_DATA_DATATABLECOLLECTION_CONTAINS_2_OFFSET UNITYSDK_OFFSET(0x14696FD0)
#define SYSTEM_DATA_DATATABLECOLLECTION_CONTAINS_OFFSET UNITYSDK_OFFSET(0x146967C0)
#define SYSTEM_DATA_DATATABLECOLLECTION_FINISHINITCOLLECTION_OFFSET UNITYSDK_OFFSET(0x14696AB0)
#define SYSTEM_DATA_DATATABLECOLLECTION_GETTABLESMART_OFFSET UNITYSDK_OFFSET(0x14695170)
#define SYSTEM_DATA_DATATABLECOLLECTION_GETTABLE_OFFSET UNITYSDK_OFFSET(0x14690D50)
#define SYSTEM_DATA_DATATABLECOLLECTION_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x14679F60)
#define SYSTEM_DATA_DATATABLECOLLECTION_GET_ITEM_2_OFFSET UNITYSDK_OFFSET(0x1467EDF0)
#define SYSTEM_DATA_DATATABLECOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1467ED20)
#define SYSTEM_DATA_DATATABLECOLLECTION_GET_LIST_OFFSET UNITYSDK_OFFSET(0x14695160)
#define SYSTEM_DATA_DATATABLECOLLECTION_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x146945C0)
#define SYSTEM_DATA_DATATABLECOLLECTION_INDEXOF_1_OFFSET UNITYSDK_OFFSET(0x146969B0)
#define SYSTEM_DATA_DATATABLECOLLECTION_INDEXOF_2_OFFSET UNITYSDK_OFFSET(0x146969D0)
#define SYSTEM_DATA_DATATABLECOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x146942C0)
#define SYSTEM_DATA_DATATABLECOLLECTION_INTERNALINDEXOF_1_OFFSET UNITYSDK_OFFSET(0x14694D70)
#define SYSTEM_DATA_DATATABLECOLLECTION_INTERNALINDEXOF_OFFSET UNITYSDK_OFFSET(0x14694360)
#define SYSTEM_DATA_DATATABLECOLLECTION_MAKENAME_OFFSET UNITYSDK_OFFSET(0x14695760)
#define SYSTEM_DATA_DATATABLECOLLECTION_ONCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14694CA0)
#define SYSTEM_DATA_DATATABLECOLLECTION_ONCOLLECTIONCHANGING_OFFSET UNITYSDK_OFFSET(0x14694BD0)
#define SYSTEM_DATA_DATATABLECOLLECTION_REGISTERNAME_OFFSET UNITYSDK_OFFSET(0x14695370)
#define SYSTEM_DATA_DATATABLECOLLECTION_REMOVE_COLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14695A00)
#define SYSTEM_DATA_DATATABLECOLLECTION_REMOVE_OFFSET UNITYSDK_OFFSET(0x146957D0)
#define SYSTEM_DATA_DATATABLECOLLECTION_REPLACEFROMINFERENCE_OFFSET UNITYSDK_OFFSET(0x14695100)
#define SYSTEM_DATA_DATATABLECOLLECTION_UNREGISTERNAME_OFFSET UNITYSDK_OFFSET(0x146967E0)
#define SYSTEM_DATA_DATATABLECOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x146941D0)

namespace System::Data
{
	inline static constexpr unsigned int DataTableCollection_TypeDefinitionIndex = 53908;

	class DataTableCollection : public ::System::Data::InternalDataCollectionBase
	{
	public:
		static ::System::Int32* StaticGet_s_objectTypeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DataTableCollection_TypeDefinitionIndex)->GetStaticField(0xA0A8, 1);
		}
		::System::ComponentModel::CollectionChangeEventHandler* _onCollectionChangedDelegate; // 0x10
		::System::ComponentModel::CollectionChangeEventHandler* _onCollectionChangingDelegate; // 0x18
		::Il2CppArray<::System::Data::DataTable*>* _delayedAddRangeTables; // 0x20
		::System::Data::DataSet* _dataSet; // 0x28
		::System::Collections::ArrayList* _list; // 0x30
		::System::Int32 _defaultNameIndex; // 0x38
		::System::Int32 _objectID; // 0x3C

		::System::Void _ctor(::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION__CTOR_OFFSET))(this, A34F46E6952EC60D);
		}

		::System::Void ArrayAdd(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_ARRAYADD_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Int32 IndexOf(::System::String* F2CB0DF944D7AF56, ::System::String* AC8DA6BE2F9DE438, ::System::Boolean A3D8116E58E92D8E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_INDEXOF_OFFSET))(this, F2CB0DF944D7AF56, AC8DA6BE2F9DE438, A3D8116E58E92D8E);
		}

		::System::Int32 InternalIndexOf(::System::String* F2CB0DF944D7AF56, ::System::String* AC8DA6BE2F9DE438)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_INTERNALINDEXOF_OFFSET))(this, F2CB0DF944D7AF56, AC8DA6BE2F9DE438);
		}

		::System::Int32 get_ObjectID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_GET_OBJECTID_OFFSET))(this);
		}

		::System::Data::DataTable* GetTable(::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_GETTABLE_OFFSET))(this, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		::System::Void BaseGroupSwitch(::Il2CppArray<::System::Data::DataTable*>* F7959A3DA3835A1F, ::System::Int32 FD60AFAEB0679FCD, ::Il2CppArray<::System::Data::DataTable*>* A9B1C0D54EC4F889, ::System::Int32 F18FCC94712DFBFE)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataTable*>*, ::System::Int32, ::Il2CppArray<::System::Data::DataTable*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_BASEGROUPSWITCH_OFFSET))(this, F7959A3DA3835A1F, FD60AFAEB0679FCD, A9B1C0D54EC4F889, F18FCC94712DFBFE);
		}

		::System::Void OnCollectionChanging(::System::ComponentModel::CollectionChangeEventArgs* AA0F68DA2683BE4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_ONCOLLECTIONCHANGING_OFFSET))(this, AA0F68DA2683BE4E);
		}

		::System::Void OnCollectionChanged(::System::ComponentModel::CollectionChangeEventArgs* AA0F68DA2683BE4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_ONCOLLECTIONCHANGED_OFFSET))(this, AA0F68DA2683BE4E);
		}

		::System::Data::DataTable* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void ReplaceFromInference(::System::Collections::Generic::List_1<::System::Data::DataTable*>* E704D01EA35CBBDD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Data::DataTable*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_REPLACEFROMINFERENCE_OFFSET))(this, E704D01EA35CBBDD);
		}

		::System::Collections::ArrayList* get_List()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_GET_LIST_OFFSET))(this);
		}

		::System::Data::DataTable* GetTableSmart(::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_GETTABLESMART_OFFSET))(this, E72BDBB74FF9E4A2, B7F66932B715F69C);
		}

		::System::Void RegisterName(::System::String* E72BDBB74FF9E4A2, ::System::String* EA24E1F1E813802C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_REGISTERNAME_OFFSET))(this, E72BDBB74FF9E4A2, EA24E1F1E813802C);
		}

		::System::String* MakeName(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_MAKENAME_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Add(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_ADD_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void Remove(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_REMOVE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void remove_CollectionChanged(::System::ComponentModel::CollectionChangeEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_REMOVE_COLLECTIONCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanRemove(::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean BEBD513C87950934)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_CANREMOVE_OFFSET))(this, BD91A5D348640D30, BEBD513C87950934);
		}

		::System::Data::DataTable* get_Item_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_GET_ITEM_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* AssignName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_ASSIGNNAME_OFFSET))(this);
		}

		::System::Boolean Contains(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_CONTAINS_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Data::DataTable* get_Item_2(::System::String* E72BDBB74FF9E4A2, ::System::String* AC8DA6BE2F9DE438)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_GET_ITEM_2_OFFSET))(this, E72BDBB74FF9E4A2, AC8DA6BE2F9DE438);
		}

		::System::Void UnregisterName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_UNREGISTERNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 InternalIndexOf_1(::System::String* F2CB0DF944D7AF56)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_INTERNALINDEXOF_1_OFFSET))(this, F2CB0DF944D7AF56);
		}

		::System::Int32 IndexOf_1(::System::String* F2CB0DF944D7AF56)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_INDEXOF_1_OFFSET))(this, F2CB0DF944D7AF56);
		}

		::System::Int32 IndexOf_2(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_INDEXOF_2_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void FinishInitCollection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_FINISHINITCOLLECTION_OFFSET))(this);
		}

		::System::Void add_CollectionChanged(::System::ComponentModel::CollectionChangeEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_ADD_COLLECTIONCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BaseRemove(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_BASEREMOVE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_CLEAR_OFFSET))(this);
		}

		::System::Boolean Contains_1(::System::String* E72BDBB74FF9E4A2, ::System::Boolean F420D2BFA804320B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_CONTAINS_1_OFFSET))(this, E72BDBB74FF9E4A2, F420D2BFA804320B);
		}

		::System::Boolean Contains_2(::System::String* E72BDBB74FF9E4A2, ::System::String* AC8DA6BE2F9DE438, ::System::Boolean F29E71F32DF66163, ::System::Boolean F420D2BFA804320B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_CONTAINS_2_OFFSET))(this, E72BDBB74FF9E4A2, AC8DA6BE2F9DE438, F29E71F32DF66163, F420D2BFA804320B);
		}

		::System::Void BaseAdd(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATATABLECOLLECTION_BASEADD_OFFSET))(this, BD91A5D348640D30);
		}
	};
}
