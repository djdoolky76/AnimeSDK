#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkWwiseInitializationSettings_CommonPlatformSettings.h"

#define AKSWITCHSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x216C6500)

inline static constexpr unsigned int AkSwitchSettings_TypeDefinitionIndex = 34210;

class AkSwitchSettings : public ::AkWwiseInitializationSettings_CommonPlatformSettings
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKSWITCHSETTINGS__CTOR_OFFSET))(this);
	}
};
