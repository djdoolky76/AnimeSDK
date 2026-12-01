#pragma once
#include "unitysdk/unitysdk.h"

#define HNPAJAJHIPL_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x178E2440)
#define HNPAJAJHIPL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x178E24D0)
#define HNPAJAJHIPL__CTOR_OFFSET UNITYSDK_OFFSET(0x178E2490)

inline static constexpr unsigned int HNPAJAJHIPL_TypeDefinitionIndex = 76428;

class HNPAJAJHIPL
{
public:
	::System::Int32 EIHLHAHOKEK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPAJAJHIPL__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPAJAJHIPL_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPAJAJHIPL_PKBFKEOLKMJ_OFFSET))(this);
	}
};
