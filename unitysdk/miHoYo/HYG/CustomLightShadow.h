#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowResolution.h"
#include "unitysdk/miHoYo/HYG/AdditionalLightShadowQuality.h"

#define MIHOYO_HYG_CUSTOMLIGHTSHADOW_APPLY_OFFSET UNITYSDK_OFFSET(0xCAFD9A0)
#define MIHOYO_HYG_CUSTOMLIGHTSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0xCAFD980)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CustomLightShadow_TypeDefinitionIndex = 15358;

	class CustomLightShadow : public ::System::Object
	{
	public:
		::System::Boolean additionalLightShadowsSupported; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single additionalLightsShadowDistance; // 0x14
		::miHoYo::HYG::AdditionalLightShadowQuality additionalLightsShadowQualityDefault; // 0x18
		::UnityEngine::Rendering::Universal::ShadowResolution mainLightShadowmapResolution; // 0x1C
		::UnityEngine::Rendering::Universal::ShadowResolution additionalLightsShadowmapResolution; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMLIGHTSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMLIGHTSHADOW_APPLY_OFFSET))(this);
		}
	};
}
