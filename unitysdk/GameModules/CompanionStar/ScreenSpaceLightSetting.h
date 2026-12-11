#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_AWAKE_OFFSET UNITYSDK_OFFSET(0xC8F9C00)
#define GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_ONPAGEDISABLE_OFFSET UNITYSDK_OFFSET(0xC8F9A80)
#define GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_ONPAGEENABLE_OFFSET UNITYSDK_OFFSET(0xC8F9D00)
#define GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_REFRESHSHADERDATA_OFFSET UNITYSDK_OFFSET(0xC8F9B20)
#define GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F9A60)

namespace GameModules::CompanionStar
{
	inline static constexpr unsigned int ScreenSpaceLightSetting_TypeDefinitionIndex = 14818;

	class ScreenSpaceLightSetting : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 _screenSpaceLightDir; // 0x20
		::System::Boolean _useScreenSpaceLight; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 _screenSpaceLightDirID; // 0x30
		::System::Int32 _useScreenSpaceLightID; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING__CTOR_OFFSET))(this);
		}

		::System::Void OnPageDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_ONPAGEDISABLE_OFFSET))(this);
		}

		::System::Void RefreshShaderData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_REFRESHSHADERDATA_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_AWAKE_OFFSET))(this);
		}

		::System::Void OnPageEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMPANIONSTAR_SCREENSPACELIGHTSETTING_ONPAGEENABLE_OFFSET))(this);
		}
	};
}
