#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CharacterCustomizerSceneCameraData.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define CHARACTERCUSTOMIZERSCENECAMERASETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD537410)

inline static constexpr unsigned int CharacterCustomizerSceneCameraSettings_TypeDefinitionIndex = 19000;

class CharacterCustomizerSceneCameraSettings : public ::UnityEngine::ScriptableObject
{
public:
	::Il2CppArray<::CharacterCustomizerSceneCameraData>* presets; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENECAMERASETTINGS__CTOR_OFFSET))(this);
	}
};
