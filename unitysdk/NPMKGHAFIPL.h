#pragma once
#include "unitysdk/unitysdk.h"

#define NPMKGHAFIPL_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x11F6CE20)
#define NPMKGHAFIPL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x11F6CEB0)
#define NPMKGHAFIPL__CTOR_OFFSET UNITYSDK_OFFSET(0x11F6CE70)

inline static constexpr unsigned int NPMKGHAFIPL_TypeDefinitionIndex = 87269;

class NPMKGHAFIPL
{
public:
	::System::UInt32 DIOFGENONAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMKGHAFIPL__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMKGHAFIPL_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMKGHAFIPL_PKBFKEOLKMJ_OFFSET))(this);
	}
};
