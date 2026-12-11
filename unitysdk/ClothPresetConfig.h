#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class ClothPresetGroupConfig;
namespace System { class String; }

#define CLOTHPRESETCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xCAA16A0)
#define CLOTHPRESETCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA17D0)

inline static constexpr unsigned int ClothPresetConfig_TypeDefinitionIndex = 1612;

class ClothPresetConfig : public ::UnityEngine::ScriptableObject
{
public:
	::System::UInt32 configID; // 0x18
	::System::Byte _padding0[0x4];
	::System::String* configName; // 0x20
	::ClothPresetGroupConfig* presetGroup; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETCONFIG__CTOR_OFFSET))(this);
	}

	::System::Boolean Init()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETCONFIG_INIT_OFFSET))(this);
	}
};
