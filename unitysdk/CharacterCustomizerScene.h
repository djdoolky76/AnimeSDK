#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class CharacterCustomizerSceneWearableSelector;
namespace UnityEngine { class GameObject; }

#define CHARACTERCUSTOMIZERSCENE_AWAKE_OFFSET UNITYSDK_OFFSET(0xB8E8D60)
#define CHARACTERCUSTOMIZERSCENE_ISPLAYING_OFFSET UNITYSDK_OFFSET(0xB8E8CB0)
#define CHARACTERCUSTOMIZERSCENE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xB8E8A80)
#define CHARACTERCUSTOMIZERSCENE_RESET_OFFSET UNITYSDK_OFFSET(0xB8E8B40)
#define CHARACTERCUSTOMIZERSCENE_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8E8BF0)
#define CHARACTERCUSTOMIZERSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xB8E8B20)

inline static constexpr unsigned int CharacterCustomizerScene_TypeDefinitionIndex = 9359;

class CharacterCustomizerScene : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Boolean* StaticGet_HasBinded()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CharacterCustomizerScene_TypeDefinitionIndex)->GetStaticField(0x80E8, 1);
	}
	::UnityEngine::GameObject* Character; // 0x20
	::CharacterCustomizerSceneWearableSelector* wearableSelector; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENE__CTOR_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENE_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENE_RESET_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENE_UPDATE_OFFSET))(this);
	}

	::System::Boolean IsPlaying()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENE_ISPLAYING_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCUSTOMIZERSCENE_AWAKE_OFFSET))(this);
	}
};
