#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkWwiseInitializationSettings_PlatformSettings.h"

class AkCommonAdvancedSettings;
class AkCommonCommSettings;
class AkCommonUserSettings;

#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_B9F5A61644385BAD_OFFSET UNITYSDK_OFFSET(0x60F9B10)
#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_ED978DCAC068A73B_OFFSET UNITYSDK_OFFSET(0x60F9B20)
#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_F8F10E5228524672_OFFSET UNITYSDK_OFFSET(0x60F9B30)
#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x60F9B40)

inline static constexpr unsigned int AkWwiseInitializationSettings_CommonPlatformSettings_TypeDefinitionIndex = 55797;

class AkWwiseInitializationSettings_CommonPlatformSettings : public ::AkWwiseInitializationSettings_PlatformSettings
{
public:
	::AkCommonUserSettings* UserSettings; // 0x30
	::AkCommonAdvancedSettings* AdvancedSettings; // 0x38
	::AkCommonCommSettings* CommsSettings; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS__CTOR_OFFSET))(this);
	}

	::AkCommonUserSettings* B9F5A61644385BAD()
	{
		return ((::AkCommonUserSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_B9F5A61644385BAD_OFFSET))(this);
	}

	::AkCommonAdvancedSettings* ED978DCAC068A73B()
	{
		return ((::AkCommonAdvancedSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_ED978DCAC068A73B_OFFSET))(this);
	}

	::AkCommonCommSettings* F8F10E5228524672()
	{
		return ((::AkCommonCommSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_F8F10E5228524672_OFFSET))(this);
	}
};
