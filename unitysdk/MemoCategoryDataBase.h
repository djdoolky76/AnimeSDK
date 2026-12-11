#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MemoGroupingDataBase;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEMOCATEGORYDATABASE_HASNODEBYID_OFFSET UNITYSDK_OFFSET(0x863CB20)
#define MEMOCATEGORYDATABASE_HASNODE_OFFSET UNITYSDK_OFFSET(0x863CDD0)
#define MEMOCATEGORYDATABASE_REMOVEMIDDLEGROUP_OFFSET UNITYSDK_OFFSET(0x863CED0)
#define MEMOCATEGORYDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0x863CCF0)

inline static constexpr unsigned int MemoCategoryDataBase_TypeDefinitionIndex = 248;

class MemoCategoryDataBase : public ::System::Object
{
public:
	::MemoGroupingDataBase* bottomGroup; // 0x10
	::System::Collections::Generic::List_1<::MemoGroupingDataBase*>* groups; // 0x18
	::MemoGroupingDataBase* topGroup; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MemoGroupingDataBase*>* dicGroups; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOCATEGORYDATABASE__CTOR_OFFSET))(this);
	}

	::System::Boolean HasNodeById(::System::UInt32 AB8D52812E9FAAEE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MEMOCATEGORYDATABASE_HASNODEBYID_OFFSET))(this, AB8D52812E9FAAEE);
	}

	::System::Boolean HasNode()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOCATEGORYDATABASE_HASNODE_OFFSET))(this);
	}

	::System::Void RemoveMiddleGroup(::System::UInt32 ACEE1142FD700270)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MEMOCATEGORYDATABASE_REMOVEMIDDLEGROUP_OFFSET))(this, ACEE1142FD700270);
	}
};
