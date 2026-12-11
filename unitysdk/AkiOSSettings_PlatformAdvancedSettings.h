#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCommonAdvancedSettings.h"
#include "unitysdk/AkiOSSettings_PlatformAdvancedSettings_Category.h"
#include "unitysdk/AkiOSSettings_PlatformAdvancedSettings_CategoryOptions.h"
#include "unitysdk/AkiOSSettings_PlatformAdvancedSettings_Mode.h"
#include "unitysdk/AkiOSSettings_PlatformAdvancedSettings_RouteSharingPolicy.h"

class AkPlatformInitSettings;

#define AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x6162BB0)
#define AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6162BC0)

inline static constexpr unsigned int AkiOSSettings_PlatformAdvancedSettings_TypeDefinitionIndex = 55929;

class AkiOSSettings_PlatformAdvancedSettings : public ::AkCommonAdvancedSettings
{
public:
	::AkiOSSettings_PlatformAdvancedSettings_Category m_AudioSessionCategory; // 0x78
	::AkiOSSettings_PlatformAdvancedSettings_CategoryOptions m_AudioSessionCategoryOptions; // 0x7C
	::AkiOSSettings_PlatformAdvancedSettings_Mode m_AudioSessionMode; // 0x80
	::AkiOSSettings_PlatformAdvancedSettings_RouteSharingPolicy m_AudioSessionRouteSharingPolicy; // 0x84
	::System::UInt32 NumSpatialAudioPointSources; // 0x88
	::System::Boolean VerboseSystemOutput; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Void CopyTo(::AkPlatformInitSettings* A2EE92131F221271)
	{
		return ((::System::Void(*)(::PVOID, ::AkPlatformInitSettings*))((::PBYTE)hIl2Cpp + AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET))(this, A2EE92131F221271);
	}
};
