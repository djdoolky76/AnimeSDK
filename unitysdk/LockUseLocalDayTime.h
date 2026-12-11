#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LockGlobalInfoBase.h"

#define LOCKUSELOCALDAYTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xD13E250)

inline static constexpr unsigned int LockUseLocalDayTime_TypeDefinitionIndex = 17409;

class LockUseLocalDayTime : public ::LockGlobalInfoBase
{
public:
	::System::Single targetTime; // 0x10
	::System::Boolean needSetTime; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOCKUSELOCALDAYTIME__CTOR_OFFSET))(this);
	}
};
