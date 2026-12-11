#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E303A1027E8BE895_EntitySmoothShakeType.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace SmoothShakePro { class ShakeBasePreset; }

#define MIHOYO_HYG_SMOOTHSHAKECONFIG_GETPRESET_OFFSET UNITYSDK_OFFSET(0xB43DEF0)
#define MIHOYO_HYG_SMOOTHSHAKECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB43DEC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SmoothShakeConfig_TypeDefinitionIndex = 858;

	class SmoothShakeConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		::SmoothShakePro::ShakeBasePreset* SelectPreset; // 0x18
		::SmoothShakePro::ShakeBasePreset* PlacePreset; // 0x20
		::SmoothShakePro::ShakeBasePreset* RevertPreset; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMOOTHSHAKECONFIG__CTOR_OFFSET))(this);
		}

		::SmoothShakePro::ShakeBasePreset* GetPreset(::E303A1027E8BE895_EntitySmoothShakeType F001312809ED3B48)
		{
			return ((::SmoothShakePro::ShakeBasePreset*(*)(::PVOID, ::E303A1027E8BE895_EntitySmoothShakeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SMOOTHSHAKECONFIG_GETPRESET_OFFSET))(this, F001312809ED3B48);
		}
	};
}
