#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkWwiseInitializationSettings_PlatformSettings.h"

class AkCommonAdvancedSettings;
class AkCommonCommSettings;
class AkCommonUserSettings;
class AkMacSettings_PlatformAdvancedSettings;

#define AKMACSETTINGS_GETADVANCEDSETTINGS_OFFSET UNITYSDK_OFFSET(0x6168060)
#define AKMACSETTINGS_GETCOMMSSETTINGS_OFFSET UNITYSDK_OFFSET(0x6168040)
#define AKMACSETTINGS_GETUSERSETTINGS_OFFSET UNITYSDK_OFFSET(0x6168070)
#define AKMACSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6168050)

inline static constexpr unsigned int AkMacSettings_TypeDefinitionIndex = 55949;

class AkMacSettings : public ::AkWwiseInitializationSettings_PlatformSettings
{
public:
	::AkCommonUserSettings* UserSettings; // 0x30
	::AkMacSettings_PlatformAdvancedSettings* AdvancedSettings; // 0x38
	::AkCommonCommSettings* CommsSettings; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMACSETTINGS__CTOR_OFFSET))(this);
	}

	::AkCommonCommSettings* GetCommsSettings()
	{
		return ((::AkCommonCommSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMACSETTINGS_GETCOMMSSETTINGS_OFFSET))(this);
	}

	::AkCommonAdvancedSettings* GetAdvancedSettings()
	{
		return ((::AkCommonAdvancedSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMACSETTINGS_GETADVANCEDSETTINGS_OFFSET))(this);
	}

	::AkCommonUserSettings* GetUserSettings()
	{
		return ((::AkCommonUserSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMACSETTINGS_GETUSERSETTINGS_OFFSET))(this);
	}
};
