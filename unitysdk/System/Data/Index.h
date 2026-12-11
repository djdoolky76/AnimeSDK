#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/ListChangedType.h"
#include "unitysdk/System/Data/DataViewRowState.h"
#include "unitysdk/System/Data/IndexField.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Data/Range.h"

namespace System { class WeakReference; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::ComponentModel { class ListChangedEventArgs; }
namespace System::Data { class DataColumnCollection; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }
namespace System::Data { class DataViewListener; }
namespace System::Data { class IFilter; }
namespace System::Data { class Index_IndexTree; }
namespace System::Data { template <typename T> class Listeners_1; }

#define SYSTEM_DATA_INDEX_ACCEPTRECORD_1_OFFSET UNITYSDK_OFFSET(0x14671F90)
#define SYSTEM_DATA_INDEX_ACCEPTRECORD_OFFSET UNITYSDK_OFFSET(0x14673230)
#define SYSTEM_DATA_INDEX_ADDREF_OFFSET UNITYSDK_OFFSET(0x14674370)
#define SYSTEM_DATA_INDEX_APPLYCHANGEACTION_OFFSET UNITYSDK_OFFSET(0x14671E70)
#define SYSTEM_DATA_INDEX_CHECKUNIQUE_OFFSET UNITYSDK_OFFSET(0x14674DD0)
#define SYSTEM_DATA_INDEX_COMPAREDATAROWS_OFFSET UNITYSDK_OFFSET(0x14670DF0)
#define SYSTEM_DATA_INDEX_COMPAREDUPLICATERECORDS_OFFSET UNITYSDK_OFFSET(0x14672960)
#define SYSTEM_DATA_INDEX_COMPARERECORDS_OFFSET UNITYSDK_OFFSET(0x14672390)
#define SYSTEM_DATA_INDEX_COMPARERECORDTOKEY_OFFSET UNITYSDK_OFFSET(0x14671A00)
#define SYSTEM_DATA_INDEX_DELETERECORDFROMINDEX_OFFSET UNITYSDK_OFFSET(0x14674140)
#define SYSTEM_DATA_INDEX_DELETERECORD_1_OFFSET UNITYSDK_OFFSET(0x14672340)
#define SYSTEM_DATA_INDEX_DELETERECORD_OFFSET UNITYSDK_OFFSET(0x146726C0)
#define SYSTEM_DATA_INDEX_EQUAL_OFFSET UNITYSDK_OFFSET(0x14671590)
#define SYSTEM_DATA_INDEX_FINDNODEBYKEYRECORD_OFFSET UNITYSDK_OFFSET(0x14671260)
#define SYSTEM_DATA_INDEX_FINDNODEBYKEYS_OFFSET UNITYSDK_OFFSET(0x14671690)
#define SYSTEM_DATA_INDEX_FINDNODEBYKEY_OFFSET UNITYSDK_OFFSET(0x14673830)
#define SYSTEM_DATA_INDEX_FINDRECORDS_1_OFFSET UNITYSDK_OFFSET(0x146748F0)
#define SYSTEM_DATA_INDEX_FINDRECORDS_OFFSET UNITYSDK_OFFSET(0x14673F40)
#define SYSTEM_DATA_INDEX_FIRERESETEVENT_OFFSET UNITYSDK_OFFSET(0x14670E80)
#define SYSTEM_DATA_INDEX_GETALLFIELDS_OFFSET UNITYSDK_OFFSET(0x14670D20)
#define SYSTEM_DATA_INDEX_GETCHANGEACTION_OFFSET UNITYSDK_OFFSET(0x14671E50)
#define SYSTEM_DATA_INDEX_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14673ED0)
#define SYSTEM_DATA_INDEX_GETINDEX_1_OFFSET UNITYSDK_OFFSET(0x14672350)
#define SYSTEM_DATA_INDEX_GETINDEX_OFFSET UNITYSDK_OFFSET(0x14671CB0)
#define SYSTEM_DATA_INDEX_GETRANGEFROMNODE_OFFSET UNITYSDK_OFFSET(0x14673F70)
#define SYSTEM_DATA_INDEX_GETRECORD_OFFSET UNITYSDK_OFFSET(0x14671C80)
#define SYSTEM_DATA_INDEX_GETREPLACEACTION_OFFSET UNITYSDK_OFFSET(0x14672940)
#define SYSTEM_DATA_INDEX_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x14674DF0)
#define SYSTEM_DATA_INDEX_GETROWS_OFFSET UNITYSDK_OFFSET(0x14674670)
#define SYSTEM_DATA_INDEX_GETROW_OFFSET UNITYSDK_OFFSET(0x14671C00)
#define SYSTEM_DATA_INDEX_GETUNIQUEKEYVALUES_1_OFFSET UNITYSDK_OFFSET(0x14673C40)
#define SYSTEM_DATA_INDEX_GETUNIQUEKEYVALUES_OFFSET UNITYSDK_OFFSET(0x14673B30)
#define SYSTEM_DATA_INDEX_GET_DOLISTCHANGED_OFFSET UNITYSDK_OFFSET(0x14671000)
#define SYSTEM_DATA_INDEX_GET_HASDUPLICATES_OFFSET UNITYSDK_OFFSET(0x14674030)
#define SYSTEM_DATA_INDEX_GET_HASREMOTEAGGREGATE_OFFSET UNITYSDK_OFFSET(0x146735E0)
#define SYSTEM_DATA_INDEX_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x14674660)
#define SYSTEM_DATA_INDEX_GET_RECORDCOUNT_OFFSET UNITYSDK_OFFSET(0x14671680)
#define SYSTEM_DATA_INDEX_GET_RECORDSTATES_OFFSET UNITYSDK_OFFSET(0x14671B10)
#define SYSTEM_DATA_INDEX_GET_REFCOUNT_OFFSET UNITYSDK_OFFSET(0x14674050)
#define SYSTEM_DATA_INDEX_GET_ROWFILTER_OFFSET UNITYSDK_OFFSET(0x14673560)
#define SYSTEM_DATA_INDEX_GET_TABLE_OFFSET UNITYSDK_OFFSET(0x14674E30)
#define SYSTEM_DATA_INDEX_INITRECORDS_OFFSET UNITYSDK_OFFSET(0x14672E00)
#define SYSTEM_DATA_INDEX_INSERTRECORDTOINDEX_OFFSET UNITYSDK_OFFSET(0x14674060)
#define SYSTEM_DATA_INDEX_INSERTRECORD_OFFSET UNITYSDK_OFFSET(0x14672030)
#define SYSTEM_DATA_INDEX_ISKEYININDEX_1_OFFSET UNITYSDK_OFFSET(0x14674320)
#define SYSTEM_DATA_INDEX_ISKEYININDEX_OFFSET UNITYSDK_OFFSET(0x14674160)
#define SYSTEM_DATA_INDEX_ISKEYRECORDININDEX_OFFSET UNITYSDK_OFFSET(0x14671240)
#define SYSTEM_DATA_INDEX_LISTCHANGEDADD_OFFSET UNITYSDK_OFFSET(0x14673E80)
#define SYSTEM_DATA_INDEX_LISTCHANGEDREMOVE_OFFSET UNITYSDK_OFFSET(0x14672DB0)
#define SYSTEM_DATA_INDEX_MAINTAINDATAVIEW_OFFSET UNITYSDK_OFFSET(0x14672810)
#define SYSTEM_DATA_INDEX_ONLISTCHANGED_1_OFFSET UNITYSDK_OFFSET(0x14673740)
#define SYSTEM_DATA_INDEX_ONLISTCHANGED_2_OFFSET UNITYSDK_OFFSET(0x14671080)
#define SYSTEM_DATA_INDEX_ONLISTCHANGED_OFFSET UNITYSDK_OFFSET(0x14671B20)
#define SYSTEM_DATA_INDEX_RECORDCHANGED_1_OFFSET UNITYSDK_OFFSET(0x14674180)
#define SYSTEM_DATA_INDEX_RECORDCHANGED_OFFSET UNITYSDK_OFFSET(0x146735F0)
#define SYSTEM_DATA_INDEX_RECORDSTATECHANGED_1_OFFSET UNITYSDK_OFFSET(0x14674920)
#define SYSTEM_DATA_INDEX_RECORDSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14673A50)
#define SYSTEM_DATA_INDEX_REMOVEREF_OFFSET UNITYSDK_OFFSET(0x14672AE0)
#define SYSTEM_DATA_INDEX_RESET_OFFSET UNITYSDK_OFFSET(0x14673420)
#define SYSTEM_DATA_INDEX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14672D50)
#define SYSTEM_DATA_INDEX__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14671320)
#define SYSTEM_DATA_INDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x146712F0)

namespace System::Data
{
	inline static constexpr unsigned int Index_TypeDefinitionIndex = 53880;

	class Index : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_objectTypeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Index_TypeDefinitionIndex)->GetStaticField(0xA0AC, 1);
		}
		::Il2CppArray<::System::Data::IndexField>* _indexFields; // 0x10
		::System::Data::DataTable* _table; // 0x18
		::System::WeakReference* _rowFilter; // 0x20
		::System::Comparison_1<::System::Data::DataRow*>* _comparison; // 0x28
		::System::Data::Listeners_1<::System::Data::DataViewListener*>* _listeners; // 0x30
		::System::Data::Index_IndexTree* _records; // 0x38
		::System::Data::DataViewRowState _recordStates; // 0x40
		::System::Int32 _refCount; // 0x44
		::System::Boolean _suspendEvents; // 0x48
		::System::Boolean _isSharable; // 0x49
		::System::Boolean _hasRemoteAggregate; // 0x4A
		::System::Byte _padding0[0x1];
		::System::Int32 _recordCount; // 0x4C
		::System::Int32 _objectID; // 0x50

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30, ::Il2CppArray<::System::Data::IndexField>* BA0754590995F2F3, ::System::Data::DataViewRowState F408AE3820AF6D7F, ::System::Data::IFilter* E1AB8A7D1EF30F40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::Il2CppArray<::System::Data::IndexField>*, ::System::Data::DataViewRowState, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX__CTOR_OFFSET))(this, BD91A5D348640D30, BA0754590995F2F3, F408AE3820AF6D7F, E1AB8A7D1EF30F40);
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD91A5D348640D30, ::System::Comparison_1<::System::Data::DataRow*>* A96D0A2CB69488F4, ::System::Data::DataViewRowState F408AE3820AF6D7F, ::System::Data::IFilter* E1AB8A7D1EF30F40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Comparison_1<::System::Data::DataRow*>*, ::System::Data::DataViewRowState, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX__CTOR_1_OFFSET))(this, BD91A5D348640D30, A96D0A2CB69488F4, F408AE3820AF6D7F, E1AB8A7D1EF30F40);
		}

		::System::Void _ctor_2(::System::Data::DataTable* BD91A5D348640D30, ::Il2CppArray<::System::Data::IndexField>* BA0754590995F2F3, ::System::Comparison_1<::System::Data::DataRow*>* A96D0A2CB69488F4, ::System::Data::DataViewRowState F408AE3820AF6D7F, ::System::Data::IFilter* E1AB8A7D1EF30F40)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::Il2CppArray<::System::Data::IndexField>*, ::System::Comparison_1<::System::Data::DataRow*>*, ::System::Data::DataViewRowState, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX__CTOR_2_OFFSET))(this, BD91A5D348640D30, BA0754590995F2F3, A96D0A2CB69488F4, F408AE3820AF6D7F, E1AB8A7D1EF30F40);
		}

		static ::Il2CppArray<::System::Data::IndexField>* GetAllFields(::System::Data::DataColumnCollection* B5C46C0D96B38A6D)
		{
			return ((::Il2CppArray<::System::Data::IndexField>*(*)(::System::Data::DataColumnCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETALLFIELDS_OFFSET))(B5C46C0D96B38A6D);
		}

		::System::Int32 CompareDataRows(::System::Int32 BDB1C50543FC7030, ::System::Int32 B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_COMPAREDATAROWS_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}

		::System::Void FireResetEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_FIRERESETEVENT_OFFSET))(this);
		}

		::System::Boolean IsKeyRecordInIndex(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ISKEYRECORDININDEX_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Boolean Equal(::Il2CppArray<::System::Data::IndexField>* BDD56F35289F271D, ::System::Data::DataViewRowState F408AE3820AF6D7F, ::System::Data::IFilter* E1AB8A7D1EF30F40)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Data::IndexField>*, ::System::Data::DataViewRowState, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_EQUAL_OFFSET))(this, BDD56F35289F271D, F408AE3820AF6D7F, E1AB8A7D1EF30F40);
		}

		::System::Int32 get_RecordCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_RECORDCOUNT_OFFSET))(this);
		}

		::System::Int32 FindNodeByKeys(::Il2CppArray<::System::Object*>* A22FF1610AD134C3)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_FINDNODEBYKEYS_OFFSET))(this, A22FF1610AD134C3);
		}

		::System::Data::DataViewRowState get_RecordStates()
		{
			return ((::System::Data::DataViewRowState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_RECORDSTATES_OFFSET))(this);
		}

		::System::Void OnListChanged(::System::ComponentModel::ListChangedType A879C9D69A8F4090, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ONLISTCHANGED_OFFSET))(this, A879C9D69A8F4090, A49D34EC4D431153);
		}

		::System::Data::DataRow* GetRow(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Data::DataRow*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETROW_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Int32 GetIndex(::System::Int32 F9C291AAA6D3D08C, ::System::Int32 A5D428A407B4210D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETINDEX_OFFSET))(this, F9C291AAA6D3D08C, A5D428A407B4210D);
		}

		::System::Int32 GetChangeAction(::System::Data::DataViewRowState AD8033EEBABB07E9, ::System::Data::DataViewRowState FF2A715A4DACEA3A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataViewRowState, ::System::Data::DataViewRowState))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETCHANGEACTION_OFFSET))(this, AD8033EEBABB07E9, FF2A715A4DACEA3A);
		}

		::System::Void ApplyChangeAction(::System::Int32 F9C291AAA6D3D08C, ::System::Int32 B68FE63E3C4511BA, ::System::Int32 A5D428A407B4210D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_APPLYCHANGEACTION_OFFSET))(this, F9C291AAA6D3D08C, B68FE63E3C4511BA, A5D428A407B4210D);
		}

		::System::Int32 CompareRecords(::System::Int32 BDB1C50543FC7030, ::System::Int32 B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_COMPARERECORDS_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}

		::System::Void DeleteRecord(::System::Int32 B716FF858612C63C, ::System::Boolean A38F865C451C6163)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_DELETERECORD_OFFSET))(this, B716FF858612C63C, A38F865C451C6163);
		}

		static ::System::Int32 GetReplaceAction(::System::Data::DataViewRowState AD8033EEBABB07E9)
		{
			return ((::System::Int32(*)(::System::Data::DataViewRowState))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETREPLACEACTION_OFFSET))(AD8033EEBABB07E9);
		}

		::System::Int32 CompareDuplicateRecords(::System::Int32 BDB1C50543FC7030, ::System::Int32 B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_COMPAREDUPLICATERECORDS_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}

		::System::Int32 RemoveRef()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_REMOVEREF_OFFSET))(this);
		}

		::System::Boolean get_DoListChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_DOLISTCHANGED_OFFSET))(this);
		}

		::System::Void ListChangedRemove(::System::Data::DataViewListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataViewListener*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_LISTCHANGEDREMOVE_OFFSET))(this, FB271D0D56DBF84B);
		}

		::System::Void InitRecords(::System::Data::IFilter* A9381041F1373AA2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_INITRECORDS_OFFSET))(this, A9381041F1373AA2);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_RESET_OFFSET))(this);
		}

		::System::Boolean get_HasRemoteAggregate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_HASREMOTEAGGREGATE_OFFSET))(this);
		}

		::System::Void RecordChanged(::System::Int32 E351B802922B42C5, ::System::Int32 E28C3F0DFFE5E8D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_RECORDCHANGED_OFFSET))(this, E351B802922B42C5, E28C3F0DFFE5E8D2);
		}

		::System::Int32 FindNodeByKey(::System::Object* A22FF1610AD134C3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_FINDNODEBYKEY_OFFSET))(this, A22FF1610AD134C3);
		}

		::System::Void RecordStateChanged(::System::Int32 F9C291AAA6D3D08C, ::System::Data::DataViewRowState AD8033EEBABB07E9, ::System::Data::DataViewRowState FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Data::DataViewRowState, ::System::Data::DataViewRowState))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_RECORDSTATECHANGED_OFFSET))(this, F9C291AAA6D3D08C, AD8033EEBABB07E9, FF2A715A4DACEA3A);
		}

		::Il2CppArray<::System::Object*>* GetUniqueKeyValues()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETUNIQUEKEYVALUES_OFFSET))(this);
		}

		::System::Void ListChangedAdd(::System::Data::DataViewListener* FB271D0D56DBF84B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataViewListener*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_LISTCHANGEDADD_OFFSET))(this, FB271D0D56DBF84B);
		}

		::System::Object* GetEnumerator(::System::Int32 B767C25FFE5994C1)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETENUMERATOR_OFFSET))(this, B767C25FFE5994C1);
		}

		::System::Int32 GetRecord(::System::Int32 B716FF858612C63C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETRECORD_OFFSET))(this, B716FF858612C63C);
		}

		::System::Int32 GetIndex_1(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETINDEX_1_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Data::Range FindRecords(::Il2CppArray<::System::Object*>* A4976DFCF4542F84)
		{
			return ((::System::Data::Range(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_FINDRECORDS_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean get_HasDuplicates()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_HASDUPLICATES_OFFSET))(this);
		}

		::System::Int32 get_RefCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_REFCOUNT_OFFSET))(this);
		}

		::System::Int32 InsertRecordToIndex(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_INSERTRECORDTOINDEX_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void OnListChanged_1(::System::ComponentModel::ListChangedType A879C9D69A8F4090, ::System::Int32 E28C3F0DFFE5E8D2, ::System::Int32 E351B802922B42C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ONLISTCHANGED_1_OFFSET))(this, A879C9D69A8F4090, E28C3F0DFFE5E8D2, E351B802922B42C5);
		}

		::System::Data::Range GetRangeFromNode(::System::Int32 AB8D52812E9FAAEE)
		{
			return ((::System::Data::Range(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETRANGEFROMNODE_OFFSET))(this, AB8D52812E9FAAEE);
		}

		::System::Void DeleteRecordFromIndex(::System::Int32 B716FF858612C63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_DELETERECORDFROMINDEX_OFFSET))(this, B716FF858612C63C);
		}

		::System::Void MaintainDataView(::System::ComponentModel::ListChangedType A879C9D69A8F4090, ::System::Int32 F9C291AAA6D3D08C, ::System::Boolean F97E7F94E45EE6C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedType, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_MAINTAINDATAVIEW_OFFSET))(this, A879C9D69A8F4090, F9C291AAA6D3D08C, F97E7F94E45EE6C9);
		}

		::System::Boolean AcceptRecord(::System::Int32 F9C291AAA6D3D08C, ::System::Data::IFilter* A9381041F1373AA2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Data::IFilter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ACCEPTRECORD_OFFSET))(this, F9C291AAA6D3D08C, A9381041F1373AA2);
		}

		::System::Boolean IsKeyInIndex(::Il2CppArray<::System::Object*>* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ISKEYININDEX_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void RecordChanged_1(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_RECORDCHANGED_1_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Boolean IsKeyInIndex_1(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ISKEYININDEX_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Int32 FindNodeByKeyRecord(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_FINDNODEBYKEYRECORD_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void GetUniqueKeyValues_1(::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>* E35136D3F9C59332, ::System::Int32 E933EA188EB78D5C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Il2CppArray<::System::Object*>*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETUNIQUEKEYVALUES_1_OFFSET))(this, E35136D3F9C59332, E933EA188EB78D5C);
		}

		::System::Void DeleteRecord_1(::System::Int32 B716FF858612C63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_DELETERECORD_1_OFFSET))(this, B716FF858612C63C);
		}

		::System::Void AddRef()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ADDREF_OFFSET))(this);
		}

		::System::Void OnListChanged_2(::System::ComponentModel::ListChangedEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ListChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ONLISTCHANGED_2_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Int32 get_ObjectID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_OBJECTID_OFFSET))(this);
		}

		::Il2CppArray<::System::Data::DataRow*>* GetRows(::System::Data::Range A6192ED9E9F362A3)
		{
			return ((::Il2CppArray<::System::Data::DataRow*>*(*)(::PVOID, ::System::Data::Range))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETROWS_OFFSET))(this, A6192ED9E9F362A3);
		}

		::System::Data::Range FindRecords_1(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Data::Range(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_FINDRECORDS_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Int32 CompareRecordToKey(::System::Int32 BDB1C50543FC7030, ::Il2CppArray<::System::Object*>* FC307E66536D7583)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_COMPARERECORDTOKEY_OFFSET))(this, BDB1C50543FC7030, FC307E66536D7583);
		}

		::System::Void RecordStateChanged_1(::System::Int32 BB605667CDB01C9A, ::System::Data::DataViewRowState FC72944053526343, ::System::Data::DataViewRowState F3D7444BAC62BC86, ::System::Int32 E52A0D45D056648A, ::System::Data::DataViewRowState A3BC4C65C515798A, ::System::Data::DataViewRowState E37DF30F3F92AF57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Data::DataViewRowState, ::System::Data::DataViewRowState, ::System::Int32, ::System::Data::DataViewRowState, ::System::Data::DataViewRowState))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_RECORDSTATECHANGED_1_OFFSET))(this, BB605667CDB01C9A, FC72944053526343, F3D7444BAC62BC86, E52A0D45D056648A, A3BC4C65C515798A, E37DF30F3F92AF57);
		}

		::System::Data::IFilter* get_RowFilter()
		{
			return ((::System::Data::IFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_ROWFILTER_OFFSET))(this);
		}

		::System::Boolean CheckUnique()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_CHECKUNIQUE_OFFSET))(this);
		}

		::System::Boolean AcceptRecord_1(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_ACCEPTRECORD_1_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::Il2CppArray<::System::Data::DataRow*>* GetRows_1(::Il2CppArray<::System::Object*>* A9379432D16BBB8D)
		{
			return ((::Il2CppArray<::System::Data::DataRow*>*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GETROWS_1_OFFSET))(this, A9379432D16BBB8D);
		}

		::System::Int32 InsertRecord(::System::Int32 F9C291AAA6D3D08C, ::System::Boolean A38F865C451C6163)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_INSERTRECORD_OFFSET))(this, F9C291AAA6D3D08C, A38F865C451C6163);
		}

		::System::Data::DataTable* get_Table()
		{
			return ((::System::Data::DataTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_INDEX_GET_TABLE_OFFSET))(this);
		}
	};
}
