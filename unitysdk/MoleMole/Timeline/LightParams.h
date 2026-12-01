#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/LightRenderMode.h"

namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define MOLEMOLE_TIMELINE_LIGHTPARAMS_BHANGPDEBJK_OFFSET UNITYSDK_OFFSET(0x1481E1C0)
#define MOLEMOLE_TIMELINE_LIGHTPARAMS_GIFINNFHKOL_OFFSET UNITYSDK_OFFSET(0x1481E480)
#define MOLEMOLE_TIMELINE_LIGHTPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x1481E1A0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LightParams_TypeDefinitionIndex = 68040;

	class LightParams : public ::System::Object
	{
	public:
		::System::Single Strength; // 0x10
		::System::Boolean UseShadowTint; // 0x14
		::System::Boolean DisableAllOptimizations; // 0x15
		::System::Boolean OverrideDisableAllOptimizations; // 0x16
		::System::Byte _padding0[0x1];
		::System::Single intensity; // 0x18
		::UnityEngine::Color Color; // 0x1C
		::UnityEngine::LightRenderMode Mode; // 0x2C
		::UnityEngine::Color AvatarLightColor; // 0x30
		::System::Single AvatarLightMultiplier; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void BHANGPDEBJK(::UnityEngine::Light* PPHNOIHKJKM, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* OFCEFOIEBHH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTPARAMS_BHANGPDEBJK_OFFSET))(this, PPHNOIHKJKM, OFCEFOIEBHH);
		}

		::System::Void GIFINNFHKOL(::UnityEngine::Light* PPHNOIHKJKM, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* OFCEFOIEBHH, ::System::Boolean HEHMEMMOFCK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LIGHTPARAMS_GIFINNFHKOL_OFFSET))(this, PPHNOIHKJKM, OFCEFOIEBHH, HEHMEMMOFCK);
		}
	};
}
