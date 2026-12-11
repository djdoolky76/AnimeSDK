#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MemoNodeDataBase;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MEMOGROUPINGDATABASE_ADDNODE_OFFSET UNITYSDK_OFFSET(0xB940390)
#define MEMOGROUPINGDATABASE_COMMONCOMPARATOR_OFFSET UNITYSDK_OFFSET(0xB940510)
#define MEMOGROUPINGDATABASE_GET_GROUPTITLE_OFFSET UNITYSDK_OFFSET(0xB9406D0)
#define MEMOGROUPINGDATABASE_REMOVENODE_OFFSET UNITYSDK_OFFSET(0xB9401A0)
#define MEMOGROUPINGDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xB940070)

inline static constexpr unsigned int MemoGroupingDataBase_TypeDefinitionIndex = 9507;

class MemoGroupingDataBase : public ::System::Object
{
public:
	::System::String* icon; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* hsNodeIdIds; // 0x18
	::System::Collections::Generic::List_1<::MemoNodeDataBase*>* nodes; // 0x20
	::System::Func_1<::System::String*>* _getGroupTitle; // 0x28
	::System::UInt32 sortId; // 0x30
	::System::Int32 groupingType; // 0x34
	::System::UInt32 groupId; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGDATABASE__CTOR_OFFSET))(this);
	}

	::System::Void RemoveNode(::System::UInt32 AEC32F366E95B7E7)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MEMOGROUPINGDATABASE_REMOVENODE_OFFSET))(this, AEC32F366E95B7E7);
	}

	::System::Void AddNode(::MemoNodeDataBase* F4F6D2D25E2C6FEF)
	{
		return ((::System::Void(*)(::PVOID, ::MemoNodeDataBase*))((::PBYTE)hIl2Cpp + MEMOGROUPINGDATABASE_ADDNODE_OFFSET))(this, F4F6D2D25E2C6FEF);
	}

	::System::Int32 CommonComparator(::MemoNodeDataBase* F2C4DEA426AD215C, ::MemoNodeDataBase* E8F5D7B1993FCC5E)
	{
		return ((::System::Int32(*)(::PVOID, ::MemoNodeDataBase*, ::MemoNodeDataBase*))((::PBYTE)hIl2Cpp + MEMOGROUPINGDATABASE_COMMONCOMPARATOR_OFFSET))(this, F2C4DEA426AD215C, E8F5D7B1993FCC5E);
	}

	::System::String* get_groupTitle()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGDATABASE_GET_GROUPTITLE_OFFSET))(this);
	}
};
