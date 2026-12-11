#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingDataBase.h"

class MemoGroupingTask;
class MemoNodeDataBase;

#define TASKMEMOGROUPINGDATA_SORT_OFFSET UNITYSDK_OFFSET(0x8CE87C0)
#define TASKMEMOGROUPINGDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8CE8B50)
#define TASKMEMOGROUPINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8CE8990)
#define TASKMEMOGROUPINGDATA__SORT_B__2_0_OFFSET UNITYSDK_OFFSET(0x8CE8A70)

inline static constexpr unsigned int TaskMemoGroupingData_TypeDefinitionIndex = 20921;

class TaskMemoGroupingData : public ::MemoGroupingDataBase
{
public:
	::System::Void _ctor(::MemoGroupingTask* BAB0392B731E8F01)
	{
		return ((::System::Void(*)(::PVOID, ::MemoGroupingTask*))((::PBYTE)hIl2Cpp + TASKMEMOGROUPINGDATA__CTOR_OFFSET))(this, BAB0392B731E8F01);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKMEMOGROUPINGDATA__CTOR_1_OFFSET))(this);
	}

	::System::Void Sort()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TASKMEMOGROUPINGDATA_SORT_OFFSET))(this);
	}

	::System::Int32 _Sort_b__2_0(::MemoNodeDataBase* F2C4DEA426AD215C, ::MemoNodeDataBase* E8F5D7B1993FCC5E)
	{
		return ((::System::Int32(*)(::PVOID, ::MemoNodeDataBase*, ::MemoNodeDataBase*))((::PBYTE)hIl2Cpp + TASKMEMOGROUPINGDATA__SORT_B__2_0_OFFSET))(this, F2C4DEA426AD215C, E8F5D7B1993FCC5E);
	}
};
