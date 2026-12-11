#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingDataBase.h"

class MemoGroupingNpc;
class MemoNodeDataBase;

#define NPCMEMOGROUPINGDATA_NPCFAVORCOMPARATOR_OFFSET UNITYSDK_OFFSET(0xAB67730)
#define NPCMEMOGROUPINGDATA_NPCNODECOMPARATOR_OFFSET UNITYSDK_OFFSET(0xAB67D20)
#define NPCMEMOGROUPINGDATA_SORT_OFFSET UNITYSDK_OFFSET(0xAB67B50)
#define NPCMEMOGROUPINGDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAB67720)
#define NPCMEMOGROUPINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAB67570)

inline static constexpr unsigned int NpcMemoGroupingData_TypeDefinitionIndex = 4292;

class NpcMemoGroupingData : public ::MemoGroupingDataBase
{
public:
	::System::Void _ctor(::MemoGroupingNpc* F4BE7D0649C865B8)
	{
		return ((::System::Void(*)(::PVOID, ::MemoGroupingNpc*))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA__CTOR_OFFSET))(this, F4BE7D0649C865B8);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA__CTOR_1_OFFSET))(this);
	}

	::System::Int32 NpcFavorComparator(::MemoNodeDataBase* F2C4DEA426AD215C, ::MemoNodeDataBase* E8F5D7B1993FCC5E)
	{
		return ((::System::Int32(*)(::PVOID, ::MemoNodeDataBase*, ::MemoNodeDataBase*))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA_NPCFAVORCOMPARATOR_OFFSET))(this, F2C4DEA426AD215C, E8F5D7B1993FCC5E);
	}

	::System::Void Sort()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA_SORT_OFFSET))(this);
	}

	::System::Int32 NpcNodeComparator(::MemoNodeDataBase* F2C4DEA426AD215C, ::MemoNodeDataBase* E8F5D7B1993FCC5E)
	{
		return ((::System::Int32(*)(::PVOID, ::MemoNodeDataBase*, ::MemoNodeDataBase*))((::PBYTE)hIl2Cpp + NPCMEMOGROUPINGDATA_NPCNODECOMPARATOR_OFFSET))(this, F2C4DEA426AD215C, E8F5D7B1993FCC5E);
	}
};
