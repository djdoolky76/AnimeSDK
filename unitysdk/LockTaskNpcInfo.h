#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TaskNpcInfoBase.h"

class LockPerformanceInfo;

#define LOCKTASKNPCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCA02430)

inline static constexpr unsigned int LockTaskNpcInfo_TypeDefinitionIndex = 15220;

class LockTaskNpcInfo : public ::TaskNpcInfoBase
{
public:
	::LockPerformanceInfo* unfinishInfo; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKTASKNPCINFO__CTOR_OFFSET))(this);
	}
};
