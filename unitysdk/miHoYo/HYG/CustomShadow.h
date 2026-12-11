#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"

#define MIHOYO_HYG_CUSTOMSHADOW_APPLY_OFFSET UNITYSDK_OFFSET(0xC5775C0)
#define MIHOYO_HYG_CUSTOMSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0xC5779A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CustomShadow_TypeDefinitionIndex = 13222;

	class CustomShadow : public ::System::Object
	{
	public:
		::System::Single shadowDepthBias; // 0x10
		::System::Single shadowDepthBias1; // 0x14
		::System::Single shadowDepthBias2; // 0x18
		::System::Single shadowDepthBias3; // 0x1C
		::System::Single shadowNormalBias; // 0x20
		::System::Single shadowNormalBias1; // 0x24
		::System::Single shadowNormalBias2; // 0x28
		::System::Single shadowNormalBias3; // 0x2C
		::System::Boolean softShadowsSupported; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::SoftShadowFilter softShadowFilter; // 0x34
		::UnityEngine::Rendering::Universal::SoftShadowQuality softShadowQuality; // 0x38
		::UnityEngine::Rendering::Universal::SoftShadowQuality additionalSoftShadowQuality; // 0x3C
		::System::Single PCSSSearchRadius; // 0x40
		::System::Single PCSSFilterRadius; // 0x44
		::System::Single PCSSTransitionDistance; // 0x48
		::System::Single PCSSPerObjectShadowFilterRadiusScale; // 0x4C
		::System::Boolean conservativeEnclosingSphere; // 0x50
		::System::Byte _padding1[0x3];
		::System::Single shadowSizeCullScale; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMSHADOW_APPLY_OFFSET))(this);
		}
	};
}
