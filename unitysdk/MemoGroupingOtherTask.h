#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoGroupingTask.h"

#define MEMOGROUPINGOTHERTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xB437180)

inline static constexpr unsigned int MemoGroupingOtherTask_TypeDefinitionIndex = 849;

class MemoGroupingOtherTask : public ::MemoGroupingTask
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMOGROUPINGOTHERTASK__CTOR_OFFSET))(this);
	}
};
