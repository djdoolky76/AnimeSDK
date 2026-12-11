#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/ListChangedType.h"
#include "unitysdk/System/ComponentModel/ListSortDirection.h"
#include "unitysdk/System/ComponentModel/MarshalByValueComponent.h"
#include "unitysdk/System/Data/DataViewRowState.h"

namespace System { class Array; }
namespace System { class EventHandler; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::ComponentModel { class CollectionChangeEventArgs; }
namespace System::ComponentModel { class ListChangedEventArgs; }
namespace System::ComponentModel { class ListChangedEventHandler; }
namespace System::ComponentModel { class ListSortDescriptionCollection; }
namespace System::ComponentModel { class PropertyDescriptor; }
namespace System::ComponentModel { class PropertyDescriptorCollection; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataRowView; }
namespace System::Data { class DataTable; }
namespace System::Data { class DataViewListener; }
namespace System::Data { class DataViewManager; }
namespace System::Data { class IFilter; }
namespace System::Data { class Index; }

#define SYSTEM_DATA_DATAVIEW_ADDNEW_OFFSET UNITYSDK_OFFSET(0x14685E30)
#define SYSTEM_DATA_DATAVIEW_ADD_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x14689C70)
#define SYSTEM_DATA_DATAVIEW_ADD_LISTCHANGED_OFFSET UNITYSDK_OFFSET(0x14684220)
#define SYSTEM_DATA_DATAVIEW_BEGININIT_OFFSET UNITYSDK_OFFSET(0x14684590)
#define SYSTEM_DATA_DATAVIEW_CHECKOPEN_OFFSET UNITYSDK_OFFSET(0x146845C0)
#define SYSTEM_DATA_DATAVIEW_CHECKSORT_OFFSET UNITYSDK_OFFSET(0x14688A20)
#define SYSTEM_DATA_DATAVIEW_CHILDRELATIONCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14685BF0)
#define SYSTEM_DATA_DATAVIEW_CLOSE_OFFSET UNITYSDK_OFFSET(0x14684350)
#define SYSTEM_DATA_DATAVIEW_COLUMNCOLLECTIONCHANGEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x1468A250)
#define SYSTEM_DATA_DATAVIEW_COLUMNCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x14687A80)
#define SYSTEM_DATA_DATAVIEW_COPYTO_1_OFFSET UNITYSDK_OFFSET(0x146883B0)
#define SYSTEM_DATA_DATAVIEW_COPYTO_OFFSET UNITYSDK_OFFSET(0x14684BD0)
#define SYSTEM_DATA_DATAVIEW_CREATESORTSTRING_OFFSET UNITYSDK_OFFSET(0x14685560)
#define SYSTEM_DATA_DATAVIEW_DELETE_1_OFFSET UNITYSDK_OFFSET(0x14685A40)
#define SYSTEM_DATA_DATAVIEW_DELETE_OFFSET UNITYSDK_OFFSET(0x14684890)
#define SYSTEM_DATA_DATAVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14688AF0)
#define SYSTEM_DATA_DATAVIEW_ENDINIT_OFFSET UNITYSDK_OFFSET(0x14687D50)
#define SYSTEM_DATA_DATAVIEW_FINISHADDNEW_OFFSET UNITYSDK_OFFSET(0x1466FB40)
#define SYSTEM_DATA_DATAVIEW_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14685080)
#define SYSTEM_DATA_DATAVIEW_GETFILTER_OFFSET UNITYSDK_OFFSET(0x14684650)
#define SYSTEM_DATA_DATAVIEW_GETFINDINDEX_OFFSET UNITYSDK_OFFSET(0x146843B0)
#define SYSTEM_DATA_DATAVIEW_GETRECORD_OFFSET UNITYSDK_OFFSET(0x14686400)
#define SYSTEM_DATA_DATAVIEW_GETROWVIEW_1_OFFSET UNITYSDK_OFFSET(0x14684FA0)
#define SYSTEM_DATA_DATAVIEW_GETROWVIEW_OFFSET UNITYSDK_OFFSET(0x14686500)
#define SYSTEM_DATA_DATAVIEW_GETROW_OFFSET UNITYSDK_OFFSET(0x14685A60)
#define SYSTEM_DATA_DATAVIEW_GETSORTDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x14686BE0)
#define SYSTEM_DATA_DATAVIEW_GETSORTPROPERTY_OFFSET UNITYSDK_OFFSET(0x14684800)
#define SYSTEM_DATA_DATAVIEW_GET_ALLOWDELETE_OFFSET UNITYSDK_OFFSET(0x14687CC0)
#define SYSTEM_DATA_DATAVIEW_GET_ALLOWEDIT_OFFSET UNITYSDK_OFFSET(0x14688C20)
#define SYSTEM_DATA_DATAVIEW_GET_ALLOWNEW_OFFSET UNITYSDK_OFFSET(0x146854C0)
#define SYSTEM_DATA_DATAVIEW_GET_COUNTFROMINDEX_OFFSET UNITYSDK_OFFSET(0x14684620)
#define SYSTEM_DATA_DATAVIEW_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14684330)
#define SYSTEM_DATA_DATAVIEW_GET_DATAVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0x1468A270)
#define SYSTEM_DATA_DATAVIEW_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14689C00)
#define SYSTEM_DATA_DATAVIEW_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x14688C10)
#define SYSTEM_DATA_DATAVIEW_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14686B40)
#define SYSTEM_DATA_DATAVIEW_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x14688DC0)
#define SYSTEM_DATA_DATAVIEW_GET_ROWFILTER_OFFSET UNITYSDK_OFFSET(0x14689C10)
#define SYSTEM_DATA_DATAVIEW_GET_ROWSTATEFILTER_OFFSET UNITYSDK_OFFSET(0x14687CA0)
#define SYSTEM_DATA_DATAVIEW_GET_SORTCOMPARISON_OFFSET UNITYSDK_OFFSET(0x14688BA0)
#define SYSTEM_DATA_DATAVIEW_GET_SORT_OFFSET UNITYSDK_OFFSET(0x14685B00)
#define SYSTEM_DATA_DATAVIEW_GET_TABLE_OFFSET UNITYSDK_OFFSET(0x14689BD0)
#define SYSTEM_DATA_DATAVIEW_INDEXLISTCHANGEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x14689A30)
#define SYSTEM_DATA_DATAVIEW_INDEXLISTCHANGED_OFFSET UNITYSDK_OFFSET(0x14688C30)
#define SYSTEM_DATA_DATAVIEW_INDEXOFDATAROWVIEW_OFFSET UNITYSDK_OFFSET(0x146871C0)
#define SYSTEM_DATA_DATAVIEW_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14686270)
#define SYSTEM_DATA_DATAVIEW_MAINTAINDATAVIEW_OFFSET UNITYSDK_OFFSET(0x14686ED0)
#define SYSTEM_DATA_DATAVIEW_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14688360)
#define SYSTEM_DATA_DATAVIEW_ONLISTCHANGED_OFFSET UNITYSDK_OFFSET(0x14689CD0)
#define SYSTEM_DATA_DATAVIEW_PARENTRELATIONCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x146865A0)
#define SYSTEM_DATA_DATAVIEW_REMOVE_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x14688BB0)
#define SYSTEM_DATA_DATAVIEW_REMOVE_LISTCHANGED_OFFSET UNITYSDK_OFFSET(0x14684660)
#define SYSTEM_DATA_DATAVIEW_RESETROWVIEWCACHE_OFFSET UNITYSDK_OFFSET(0x14687270)
#define SYSTEM_DATA_DATAVIEW_RESET_OFFSET UNITYSDK_OFFSET(0x14686EA0)
#define SYSTEM_DATA_DATAVIEW_SETDATAVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0x1466F5B0)
#define SYSTEM_DATA_DATAVIEW_SETINDEX2_OFFSET UNITYSDK_OFFSET(0x14687820)
#define SYSTEM_DATA_DATAVIEW_SETINDEX_OFFSET UNITYSDK_OFFSET(0x1468A200)
#define SYSTEM_DATA_DATAVIEW_SET_ROWFILTER_OFFSET UNITYSDK_OFFSET(0x14688830)
#define SYSTEM_DATA_DATAVIEW_SET_ROWSTATEFILTER_OFFSET UNITYSDK_OFFSET(0x146881F0)
#define SYSTEM_DATA_DATAVIEW_SET_SORT_OFFSET UNITYSDK_OFFSET(0x146868F0)
#define SYSTEM_DATA_DATAVIEW_SET_TABLE_OFFSET UNITYSDK_OFFSET(0x14687F70)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x14687A70)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x14686360)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET UNITYSDK_OFFSET(0x14685B70)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x146867E0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x146889B0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET UNITYSDK_OFFSET(0x14688B50)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x14687D40)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14686AA0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14687CD0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET UNITYSDK_OFFSET(0x14688D70)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_REMOVEAT_OFFSET UNITYSDK_OFFSET(0x14689BB0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x14688700)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14685510)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_APPLYSORT_OFFSET UNITYSDK_OFFSET(0x14688DD0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x146852D0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_SORTDESCRIPTIONS_OFFSET UNITYSDK_OFFSET(0x14689BE0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_SUPPORTSADVANCEDSORTING_OFFSET UNITYSDK_OFFSET(0x14684640)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_SUPPORTSFILTERING_OFFSET UNITYSDK_OFFSET(0x14685B60)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_REMOVEFILTER_OFFSET UNITYSDK_OFFSET(0x14685200)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_SET_FILTER_OFFSET UNITYSDK_OFFSET(0x14686A70)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_ADDINDEX_OFFSET UNITYSDK_OFFSET(0x14688B60)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_ADDNEW_OFFSET UNITYSDK_OFFSET(0x146845A0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_APPLYSORT_OFFSET UNITYSDK_OFFSET(0x1468A280)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_FIND_OFFSET UNITYSDK_OFFSET(0x14689570)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ALLOWEDIT_OFFSET UNITYSDK_OFFSET(0x14687CB0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ALLOWNEW_OFFSET UNITYSDK_OFFSET(0x1468A1F0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ALLOWREMOVE_OFFSET UNITYSDK_OFFSET(0x14684210)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ISSORTED_OFFSET UNITYSDK_OFFSET(0x146898B0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SORTDIRECTION_OFFSET UNITYSDK_OFFSET(0x146854D0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SORTPROPERTY_OFFSET UNITYSDK_OFFSET(0x14684770)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SUPPORTSCHANGENOTIFICATION_OFFSET UNITYSDK_OFFSET(0x14689B10)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SUPPORTSSEARCHING_OFFSET UNITYSDK_OFFSET(0x14689BF0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SUPPORTSSORTING_OFFSET UNITYSDK_OFFSET(0x14686A90)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_REMOVEINDEX_OFFSET UNITYSDK_OFFSET(0x14685A00)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_REMOVESORT_OFFSET UNITYSDK_OFFSET(0x14686830)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_ITYPEDLIST_GETITEMPROPERTIES_OFFSET UNITYSDK_OFFSET(0x146852F0)
#define SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_ITYPEDLIST_GETLISTNAME_OFFSET UNITYSDK_OFFSET(0x14688CC0)
#define SYSTEM_DATA_DATAVIEW_UPDATEINDEX_1_OFFSET UNITYSDK_OFFSET(0x14685630)
#define SYSTEM_DATA_DATAVIEW_UPDATEINDEX_2_OFFSET UNITYSDK_OFFSET(0x14685640)
#define SYSTEM_DATA_DATAVIEW_UPDATEINDEX_OFFSET UNITYSDK_OFFSET(0x14684390)
#define SYSTEM_DATA_DATAVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x14688D20)
#define SYSTEM_DATA_DATAVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146875C0)
#define SYSTEM_DATA_DATAVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x14679CF0)

namespace System::Data
{
	inline static constexpr unsigned int DataView_TypeDefinitionIndex = 53896;

	class DataView : public ::System::ComponentModel::MarshalByValueComponent
	{
	public:
		static ::System::ComponentModel::ListChangedEventArgs** StaticGet_s_resetEventArgs()
		{
			return (::System::ComponentModel::ListChangedEventArgs**)Il2CppClass::FromTypeDefinitionIndex(DataView_TypeDefinitionIndex)->GetStaticField(0x25C88, 2);
		}
		static ::System::Int32* StaticGet_s_objectTypeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DataView_TypeDefinitionIndex)->GetStaticField(0xA244, 1);
		}
		::System::String* _delayedRowFilter; // 0x20
		::System::Comparison_1<::System::Data::DataRow*>* _comparison; // 0x28
		::System::Data::Index* _index; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Data::DataRow*, ::System::Data::DataRowView*>* _rowViewCache; // 0x38
		::System::EventHandler* Initialized; // 0x40
		::System::Data::DataTable* _delayedTable; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Data::Index*>* _findIndexes; // 0x50
		::System::Data::DataViewManager* _dataViewManager; // 0x58
		::System::Data::DataTable* _table; // 0x60
		::System::String* _delayedSort; // 0x68
		::System::ComponentModel::ListChangedEventArgs* _addNewMoved; // 0x70
		::System::ComponentModel::ListChangedEventHandler* _onListChanged; // 0x78
		::System::Data::DataRow* _addNewRow; // 0x80
		::System::Data::IFilter* _rowFilter; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::Data::DataRow*, ::System::Data::DataRowView*>* _rowViewBuffer; // 0x90
		::System::Data::DataViewListener* _dvListener; // 0x98
		::System::String* _sort; // 0xA0
		::System::Data::DataViewRowState _recordStates; // 0xA8
		::System::Data::DataViewRowState _delayedRecordStates; // 0xAC
		::System::Boolean _applyDefaultSort; // 0xB0
		::System::Boolean _allowNew; // 0xB1
		::System::Boolean _shouldOpen; // 0xB2
		::System::Boolean _allowDelete; // 0xB3
		::System::Boolean _fInitInProgress; // 0xB4
		::System::Boolean _allowEdit; // 0xB5
		::System::Boolean _fEndInitInProgress; // 0xB6
		::System::Boolean _locked; // 0xB7
		::System::Boolean _open; // 0xB8
		::System::Byte _padding0[0x3];
		::System::Int32 _objectID; // 0xBC

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW__CTOR_OFFSET))(this, BD91A5D348640D30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean A237F0C3188E6B27)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW__CTOR_1_OFFSET))(this, BD91A5D348640D30, A237F0C3188E6B27);
		}

		::System::Boolean System_ComponentModel_IBindingList_get_AllowRemove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ALLOWREMOVE_OFFSET))(this);
		}

		::System::Void add_ListChanged(::System::ComponentModel::ListChangedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_ADD_LISTCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_COUNT_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_CLOSE_OFFSET))(this);
		}

		::System::Data::Index* GetFindIndex(::System::String* BADA50C22872E992, ::System::Boolean BAEB1F0F40F859B5)
		{
			return ((::System::Data::Index*(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETFINDINDEX_OFFSET))(this, BADA50C22872E992, BAEB1F0F40F859B5);
		}

		::System::Void BeginInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_BEGININIT_OFFSET))(this);
		}

		::System::Object* System_ComponentModel_IBindingList_AddNew()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_ADDNEW_OFFSET))(this);
		}

		::System::Void CheckOpen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_CHECKOPEN_OFFSET))(this);
		}

		::System::Int32 get_CountFromIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_COUNTFROMINDEX_OFFSET))(this);
		}

		::System::Boolean System_ComponentModel_IBindingListView_get_SupportsAdvancedSorting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_SUPPORTSADVANCEDSORTING_OFFSET))(this);
		}

		::System::Data::IFilter* GetFilter()
		{
			return ((::System::Data::IFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETFILTER_OFFSET))(this);
		}

		::System::Void remove_ListChanged(::System::ComponentModel::ListChangedEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_REMOVE_LISTCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::ComponentModel::PropertyDescriptor* System_ComponentModel_IBindingList_get_SortProperty()
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SORTPROPERTY_OFFSET))(this);
		}

		::System::Void Delete(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_DELETE_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Data::DataRowView*>* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataRowView*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_COPYTO_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void System_ComponentModel_IBindingListView_RemoveFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_REMOVEFILTER_OFFSET))(this);
		}

		::System::String* System_ComponentModel_IBindingListView_get_Filter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_FILTER_OFFSET))(this);
		}

		::System::ComponentModel::PropertyDescriptorCollection* System_ComponentModel_ITypedList_GetItemProperties(::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>* F6D14093BF5748B0)
		{
			return ((::System::ComponentModel::PropertyDescriptorCollection*(*)(::PVOID, ::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_ITYPEDLIST_GETITEMPROPERTIES_OFFSET))(this, F6D14093BF5748B0);
		}

		::System::Boolean get_AllowNew()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ALLOWNEW_OFFSET))(this);
		}

		::System::Void UpdateIndex()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_UPDATEINDEX_OFFSET))(this);
		}

		::System::ComponentModel::ListSortDirection System_ComponentModel_IBindingList_get_SortDirection()
		{
			return ((::System::ComponentModel::ListSortDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SORTDIRECTION_OFFSET))(this);
		}

		::System::Void System_Collections_IList_set_Item(::System::Int32 B716FF858612C63C, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_SET_ITEM_OFFSET))(this, B716FF858612C63C, E195662459BB85EA);
		}

		::System::String* CreateSortString(::System::ComponentModel::PropertyDescriptor* E4A14B299BA7D990, ::System::ComponentModel::ListSortDirection EB43923D60F530A4)
		{
			return ((::System::String*(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*, ::System::ComponentModel::ListSortDirection))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_CREATESORTSTRING_OFFSET))(this, E4A14B299BA7D990, EB43923D60F530A4);
		}

		::System::Void UpdateIndex_1(::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_UPDATEINDEX_1_OFFSET))(this, AA42E5E4C6D1A694);
		}

		::System::Void System_ComponentModel_IBindingList_RemoveIndex(::System::ComponentModel::PropertyDescriptor* E4A14B299BA7D990)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_REMOVEINDEX_OFFSET))(this, E4A14B299BA7D990);
		}

		::System::Void Delete_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_DELETE_1_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* get_Sort()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_SORT_OFFSET))(this);
		}

		::System::Boolean System_ComponentModel_IBindingListView_get_SupportsFiltering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_SUPPORTSFILTERING_OFFSET))(this);
		}

		::System::Int32 System_Collections_IList_Add(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_ADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::ComponentModel::PropertyDescriptor* GetSortProperty()
		{
			return ((::System::ComponentModel::PropertyDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETSORTPROPERTY_OFFSET))(this);
		}

		::System::Void ChildRelationCollectionChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::CollectionChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_CHILDRELATIONCOLLECTIONCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Data::DataRowView* AddNew()
		{
			return ((::System::Data::DataRowView*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_ADDNEW_OFFSET))(this);
		}

		::System::Object* System_Collections_ICollection_get_SyncRoot()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET))(this);
		}

		::System::Data::DataRow* GetRow(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Data::DataRow*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETROW_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Data::DataRowView* GetRowView(::System::Data::DataRow* A1936B19E217C63E)
		{
			return ((::System::Data::DataRowView*(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETROWVIEW_OFFSET))(this, A1936B19E217C63E);
		}

		::System::Void ParentRelationCollectionChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::CollectionChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_PARENTRELATIONCOLLECTIONCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void System_Collections_IList_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_CLEAR_OFFSET))(this);
		}

		::System::Void System_ComponentModel_IBindingList_RemoveSort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_REMOVESORT_OFFSET))(this);
		}

		::System::Void System_ComponentModel_IBindingListView_set_Filter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean System_ComponentModel_IBindingList_get_SupportsSorting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SUPPORTSSORTING_OFFSET))(this);
		}

		::System::Object* System_Collections_IList_get_Item(::System::Int32 B716FF858612C63C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_GET_ITEM_OFFSET))(this, B716FF858612C63C);
		}

		::System::ComponentModel::ListSortDescriptionCollection* GetSortDescriptions()
		{
			return ((::System::ComponentModel::ListSortDescriptionCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETSORTDESCRIPTIONS_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_RESET_OFFSET))(this);
		}

		::System::Void MaintainDataView(::System::ComponentModel::ListChangedType A879C9D69A8F4090, ::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Boolean F97E7F94E45EE6C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Data::DataRow*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_MAINTAINDATAVIEW_OFFSET))(this, A879C9D69A8F4090, AE9AFA4C0B73C141, F97E7F94E45EE6C9);
		}

		::System::Boolean System_Collections_ICollection_get_IsSynchronized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET))(this);
		}

		::System::Data::DataRowView* get_Item(::System::Int32 B716FF858612C63C)
		{
			return ((::System::Data::DataRowView*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ITEM_OFFSET))(this, B716FF858612C63C);
		}

		::System::Void ColumnCollectionChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::CollectionChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_COLUMNCOLLECTIONCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Data::DataViewRowState get_RowStateFilter()
		{
			return ((::System::Data::DataViewRowState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ROWSTATEFILTER_OFFSET))(this);
		}

		::System::Boolean System_ComponentModel_IBindingList_get_AllowEdit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ALLOWEDIT_OFFSET))(this);
		}

		::System::Boolean get_AllowDelete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ALLOWDELETE_OFFSET))(this);
		}

		::System::Int32 System_Collections_IList_IndexOf(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_INDEXOF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateIndex_2(::System::Boolean AA42E5E4C6D1A694, ::System::Boolean A38F865C451C6163)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_UPDATEINDEX_2_OFFSET))(this, AA42E5E4C6D1A694, A38F865C451C6163);
		}

		::System::Boolean System_Collections_IList_get_IsReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_GET_ISREADONLY_OFFSET))(this);
		}

		::System::Void EndInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_ENDINIT_OFFSET))(this);
		}

		::System::Void CopyTo_1(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_COPYTO_1_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		::System::Void System_Collections_IList_Remove(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_REMOVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetRowViewCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_RESETROWVIEWCACHE_OFFSET))(this);
		}

		::System::Void set_RowFilter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SET_ROWFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean System_Collections_IList_Contains(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_CONTAINS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Sort(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SET_SORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Table(::System::Data::DataTable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SET_TABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetIndex2(::System::String* BDB5F00DB0C8EE39, ::System::Data::DataViewRowState BCCB956DDE348773, ::System::Data::IFilter* BA7EDD28EEDAEB8C, ::System::Boolean A38F865C451C6163)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Data::DataViewRowState, ::System::Data::IFilter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SETINDEX2_OFFSET))(this, BDB5F00DB0C8EE39, BCCB956DDE348773, BA7EDD28EEDAEB8C, A38F865C451C6163);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean System_Collections_IList_get_IsFixedSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_GET_ISFIXEDSIZE_OFFSET))(this);
		}

		::System::Void System_ComponentModel_IBindingList_AddIndex(::System::ComponentModel::PropertyDescriptor* E4A14B299BA7D990)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_ADDINDEX_OFFSET))(this, E4A14B299BA7D990);
		}

		::System::Comparison_1<::System::Data::DataRow*>* get_SortComparison()
		{
			return ((::System::Comparison_1<::System::Data::DataRow*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_SORTCOMPARISON_OFFSET))(this);
		}

		::System::Void remove_Initialized(::System::EventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_REMOVE_INITIALIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ISOPEN_OFFSET))(this);
		}

		::System::Boolean get_AllowEdit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ALLOWEDIT_OFFSET))(this);
		}

		::System::Void IndexListChanged(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::ListChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::ListChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_INDEXLISTCHANGED_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::String* System_ComponentModel_ITypedList_GetListName(::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>* F6D14093BF5748B0)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_ITYPEDLIST_GETLISTNAME_OFFSET))(this, F6D14093BF5748B0);
		}

		::System::Data::DataRowView* GetRowView_1(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Data::DataRowView*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETROWVIEW_1_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void FinishAddNew(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_FINISHADDNEW_OFFSET))(this, B43ACA30C7AD4716);
		}

		::System::Void System_Collections_IList_Insert(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_INSERT_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Int32 get_ObjectID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_OBJECTID_OFFSET))(this);
		}

		::System::Void System_ComponentModel_IBindingListView_ApplySort(::System::ComponentModel::ListSortDescriptionCollection* ED079B8C81EC1F7C)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListSortDescriptionCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_APPLYSORT_OFFSET))(this, ED079B8C81EC1F7C);
		}

		::System::Int32 System_ComponentModel_IBindingList_Find(::System::ComponentModel::PropertyDescriptor* E4A14B299BA7D990, ::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_FIND_OFFSET))(this, E4A14B299BA7D990, A4976DFCF4542F84);
		}

		::System::Boolean System_ComponentModel_IBindingList_get_IsSorted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ISSORTED_OFFSET))(this);
		}

		::System::Void SetDataViewManager(::System::Data::DataViewManager* A0FB190E9548278C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataViewManager*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SETDATAVIEWMANAGER_OFFSET))(this, A0FB190E9548278C);
		}

		::System::Void IndexListChangedInternal(::System::ComponentModel::ListChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_INDEXLISTCHANGEDINTERNAL_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void OnInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_ONINITIALIZED_OFFSET))(this);
		}

		::System::Boolean System_ComponentModel_IBindingList_get_SupportsChangeNotification()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SUPPORTSCHANGENOTIFICATION_OFFSET))(this);
		}

		::System::Int32 GetRecord(::System::Int32 B716FF858612C63C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GETRECORD_OFFSET))(this, B716FF858612C63C);
		}

		::System::Void System_Collections_IList_RemoveAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COLLECTIONS_ILIST_REMOVEAT_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 IndexOf(::System::Data::DataRowView* B87B3F29256D3786)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataRowView*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_INDEXOF_OFFSET))(this, B87B3F29256D3786);
		}

		::System::Data::DataTable* get_Table()
		{
			return ((::System::Data::DataTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_TABLE_OFFSET))(this);
		}

		::System::ComponentModel::ListSortDescriptionCollection* System_ComponentModel_IBindingListView_get_SortDescriptions()
		{
			return ((::System::ComponentModel::ListSortDescriptionCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLISTVIEW_GET_SORTDESCRIPTIONS_OFFSET))(this);
		}

		::System::Int32 IndexOfDataRowView(::System::Data::DataRowView* B87B3F29256D3786)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataRowView*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_INDEXOFDATAROWVIEW_OFFSET))(this, B87B3F29256D3786);
		}

		::System::Boolean System_ComponentModel_IBindingList_get_SupportsSearching()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_SUPPORTSSEARCHING_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::String* get_RowFilter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_ROWFILTER_OFFSET))(this);
		}

		::System::Void add_Initialized(::System::EventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_ADD_INITIALIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnListChanged(::System::ComponentModel::ListChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_ONLISTCHANGED_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean System_ComponentModel_IBindingList_get_AllowNew()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_GET_ALLOWNEW_OFFSET))(this);
		}

		::System::Void SetIndex(::System::String* BDB5F00DB0C8EE39, ::System::Data::DataViewRowState BCCB956DDE348773, ::System::Data::IFilter* BA7EDD28EEDAEB8C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Data::DataViewRowState, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SETINDEX_OFFSET))(this, BDB5F00DB0C8EE39, BCCB956DDE348773, BA7EDD28EEDAEB8C);
		}

		::System::Void CheckSort(::System::String* B81E636EB41FEE2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_CHECKSORT_OFFSET))(this, B81E636EB41FEE2E);
		}

		::System::Void set_RowStateFilter(::System::Data::DataViewRowState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataViewRowState))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SET_ROWSTATEFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ColumnCollectionChangedInternal(::System::Object* E2BC5F5CB3DD818F, ::System::ComponentModel::CollectionChangeEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::ComponentModel::CollectionChangeEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_COLUMNCOLLECTIONCHANGEDINTERNAL_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Data::DataViewManager* get_DataViewManager()
		{
			return ((::System::Data::DataViewManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_GET_DATAVIEWMANAGER_OFFSET))(this);
		}

		::System::Void System_ComponentModel_IBindingList_ApplySort(::System::ComponentModel::PropertyDescriptor* E4A14B299BA7D990, ::System::ComponentModel::ListSortDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyDescriptor*, ::System::ComponentModel::ListSortDirection))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAVIEW_SYSTEM_COMPONENTMODEL_IBINDINGLIST_APPLYSORT_OFFSET))(this, E4A14B299BA7D990, EB43923D60F530A4);
		}
	};
}
