#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkWwiseInitializationSettings_CommonPlatformSettings.h"

#define AKSWITCH2SETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x613C4B0)

inline static constexpr unsigned int AkSwitch2Settings_TypeDefinitionIndex = 55873;

class AkSwitch2Settings : public ::AkWwiseInitializationSettings_CommonPlatformSettings
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCH2SETTINGS__CTOR_OFFSET))(this);
	}
};
