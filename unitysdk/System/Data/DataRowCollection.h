#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/InternalDataCollectionBase.h"

namespace System { class Array; }
namespace System { class Object; }
namespace System::Collections { class IEnumerator; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataRowCollection_DataRowTree; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_DATAROWCOLLECTION_ADDWITHCOLUMNEVENTS_OFFSET UNITYSDK_OFFSET(0x14738000)
#define SYSTEM_DATA_DATAROWCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x14737FD0)
#define SYSTEM_DATA_DATAROWCOLLECTION_ARRAYADD_OFFSET UNITYSDK_OFFSET(0x147263E0)
#define SYSTEM_DATA_DATAROWCOLLECTION_ARRAYCLEAR_OFFSET UNITYSDK_OFFSET(0x147243E0)
#define SYSTEM_DATA_DATAROWCOLLECTION_ARRAYINSERT_OFFSET UNITYSDK_OFFSET(0x1472D5E0)
#define SYSTEM_DATA_DATAROWCOLLECTION_ARRAYREMOVE_OFFSET UNITYSDK_OFFSET(0x1472B980)
#define SYSTEM_DATA_DATAROWCOLLECTION_COPYTO_1_OFFSET UNITYSDK_OFFSET(0x14737ED0)
#define SYSTEM_DATA_DATAROWCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x14737E70)
#define SYSTEM_DATA_DATAROWCOLLECTION_DIFFINSERTAT_OFFSET UNITYSDK_OFFSET(0x147381F0)
#define SYSTEM_DATA_DATAROWCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14738150)
#define SYSTEM_DATA_DATAROWCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x147381D0)
#define SYSTEM_DATA_DATAROWCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14717EA0)
#define SYSTEM_DATA_DATAROWCOLLECTION_INDEXOF_OFFSET UNITYSDK_OFFSET(0x14737F30)
#define SYSTEM_DATA_DATAROWCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1472C340)

namespace System::Data
{
	inline static constexpr unsigned int DataRowCollection_TypeDefinitionIndex = 53984;

	class DataRowCollection : public ::System::Data::InternalDataCollectionBase
	{
	public:
		::System::Data::DataTable* _table; // 0x10
		::System::Data::DataRowCollection_DataRowTree* _list; // 0x18
		::System::Int32 _nullInList; // 0x20

		::System::Void _ctor(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION__CTOR_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Data::DataRow*>* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Data::DataRow*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		::System::Data::DataRow* get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Data::DataRow*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void CopyTo_1(::System::Array* AA719D5D29776032, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_COPYTO_1_OFFSET))(this, AA719D5D29776032, A49D34EC4D431153);
		}

		::System::Int32 IndexOf(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_INDEXOF_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Void ArrayClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_ARRAYCLEAR_OFFSET))(this);
		}

		::System::Void Add(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_ADD_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Void ArrayAdd(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_ARRAYADD_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Data::DataRow* AddWithColumnEvents(::Il2CppArray<::System::Object*>* A9379432D16BBB8D)
		{
			return ((::System::Data::DataRow*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_ADDWITHCOLUMNEVENTS_OFFSET))(this, A9379432D16BBB8D);
		}

		::System::Void ArrayRemove(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_ARRAYREMOVE_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Void DiffInsertAt(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_DIFFINSERTAT_OFFSET))(this, AE9AFA4C0B73C141, AF78CCBDE604A425);
		}

		::System::Void ArrayInsert(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATAROWCOLLECTION_ARRAYINSERT_OFFSET))(this, AE9AFA4C0B73C141, AF78CCBDE604A425);
		}
	};
}
