#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

class ClothPresetGenConfigGroup;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLOTHPRESETGENCONFIGSO_GENERATEALLCONFIGS_OFFSET UNITYSDK_OFFSET(0xC547C20)
#define CLOTHPRESETGENCONFIGSO_SAVECONFIG_OFFSET UNITYSDK_OFFSET(0xC547B80)
#define CLOTHPRESETGENCONFIGSO__CTOR_OFFSET UNITYSDK_OFFSET(0xC547DA0)

inline static constexpr unsigned int ClothPresetGenConfigSO_TypeDefinitionIndex = 1447;

class ClothPresetGenConfigSO : public ::UnityEngine::ScriptableObject
{
public:
	::System::Collections::Generic::List_1<::ClothPresetGenConfigGroup*>* groups; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGSO__CTOR_OFFSET))(this);
	}

	::System::Void SaveConfig()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGSO_SAVECONFIG_OFFSET))(this);
	}

	::System::Void GenerateAllConfigs()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOTHPRESETGENCONFIGSO_GENERATEALLCONFIGS_OFFSET))(this);
	}
};
