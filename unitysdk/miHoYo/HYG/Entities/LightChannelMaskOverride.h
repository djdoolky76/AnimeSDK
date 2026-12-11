#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LightChannelMask.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_LIGHTCHANNELMASKOVERRIDE_APPLYTOCHILDRENDERERS_OFFSET UNITYSDK_OFFSET(0xA114AA0)
#define MIHOYO_HYG_ENTITIES_LIGHTCHANNELMASKOVERRIDE_TRYGETMASKFROMPARENT_OFFSET UNITYSDK_OFFSET(0xA114DD0)
#define MIHOYO_HYG_ENTITIES_LIGHTCHANNELMASKOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xA114DB0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LightChannelMaskOverride_TypeDefinitionIndex = 23888;

	class LightChannelMaskOverride : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::LightChannelMask mask; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIGHTCHANNELMASKOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void ApplyToChildRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIGHTCHANNELMASKOVERRIDE_APPLYTOCHILDRENDERERS_OFFSET))(this);
		}

		static ::System::Boolean TryGetMaskFromParent(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::LightChannelMask& FA69CB9DC0515936)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*, ::UnityEngine::LightChannelMask&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LIGHTCHANNELMASKOVERRIDE_TRYGETMASKFROMPARENT_OFFSET))(BE688BEEBC74A929, FA69CB9DC0515936);
		}
	};
}
