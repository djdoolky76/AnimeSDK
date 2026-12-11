#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/TaskNpcInfoBase.h"

class SharePerformanceInfo;

#define SHARETASKNPCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBB3CD70)

inline static constexpr unsigned int ShareTaskNpcInfo_TypeDefinitionIndex = 9984;

class ShareTaskNpcInfo : public ::TaskNpcInfoBase
{
public:
	::SharePerformanceInfo* unfinishInfo; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHARETASKNPCINFO__CTOR_OFFSET))(this);
	}
};
