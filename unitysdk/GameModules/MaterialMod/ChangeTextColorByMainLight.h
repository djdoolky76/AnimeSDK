#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace TMPro { class TextMeshPro; }

#define GAMEMODULES_MATERIALMOD_CHANGETEXTCOLORBYMAINLIGHT_UPDATECOLOR_OFFSET UNITYSDK_OFFSET(0xBB133D0)
#define GAMEMODULES_MATERIALMOD_CHANGETEXTCOLORBYMAINLIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0xBB13ED0)
#define GAMEMODULES_MATERIALMOD_CHANGETEXTCOLORBYMAINLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xBB13E90)

namespace GameModules::MaterialMod
{
	inline static constexpr unsigned int ChangeTextColorByMainLight_TypeDefinitionIndex = 9938;

	class ChangeTextColorByMainLight : public ::UnityEngine::MonoBehaviour
	{
	public:
		::TMPro::TextMeshPro* text; // 0x20
		::UnityEngine::Color fromColor; // 0x28
		::UnityEngine::Color toColor; // 0x38
		::System::Single lightIntensityMin; // 0x48
		::System::Single lightIntensityMax; // 0x4C
		::System::Single tickInterval; // 0x50
		::System::Single _timer; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_CHANGETEXTCOLORBYMAINLIGHT__CTOR_OFFSET))(this);
		}

		::System::Void UpdateColor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_CHANGETEXTCOLORBYMAINLIGHT_UPDATECOLOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MATERIALMOD_CHANGETEXTCOLORBYMAINLIGHT_UPDATE_OFFSET))(this);
		}
	};
}
