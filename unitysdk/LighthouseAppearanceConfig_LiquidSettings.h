#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LIGHTHOUSEAPPEARANCECONFIG_LIQUIDSETTINGS_GET_RESOLVEDFILLLEVEL_OFFSET UNITYSDK_OFFSET(0xD4B3F60)
#define LIGHTHOUSEAPPEARANCECONFIG_LIQUIDSETTINGS_RESOLVE_OFFSET UNITYSDK_OFFSET(0xD4B35C0)
#define LIGHTHOUSEAPPEARANCECONFIG_LIQUIDSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3E00)

inline static constexpr unsigned int LighthouseAppearanceConfig_LiquidSettings_TypeDefinitionIndex = 18720;

class LighthouseAppearanceConfig_LiquidSettings : public ::System::Object
{
public:
	::System::Boolean enabled; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* materialName; // 0x18
	::System::String* fillLevelProperty; // 0x20
	::System::Single fillLevel; // 0x28
	::System::Boolean snapToTick; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LIQUIDSETTINGS__CTOR_OFFSET))(this);
	}

	::System::Single get_ResolvedFillLevel()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LIQUIDSETTINGS_GET_RESOLVEDFILLLEVEL_OFFSET))(this);
	}

	::System::Single Resolve(::System::Single E2569BD84DE0D605)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_LIQUIDSETTINGS_RESOLVE_OFFSET))(this, E2569BD84DE0D605);
	}
};
