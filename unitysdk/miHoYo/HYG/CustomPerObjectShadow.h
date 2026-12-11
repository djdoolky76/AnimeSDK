#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/PerObjectShadowMapEntitySize.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/PerObjectShadowMapResolution.h"

#define MIHOYO_HYG_CUSTOMPEROBJECTSHADOW_APPLY_OFFSET UNITYSDK_OFFSET(0xC8F3D80)
#define MIHOYO_HYG_CUSTOMPEROBJECTSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F3D60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CustomPerObjectShadow_TypeDefinitionIndex = 14804;

	class CustomPerObjectShadow : public ::System::Object
	{
	public:
		::System::Boolean defaultHDSetup; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single shadowDistance; // 0x14
		::UnityEngine::Rendering::Universal::Internal::PerObjectShadowMapResolution shadowMapResolution; // 0x18
		::UnityEngine::Rendering::Universal::Internal::PerObjectShadowMapEntitySize entityResolution; // 0x1C
		::UnityEngine::Rendering::Universal::Internal::PerObjectShadowMapResolution shadowMapResolutionHD; // 0x20
		::UnityEngine::Rendering::Universal::Internal::PerObjectShadowMapEntitySize entityResolutionHD; // 0x24
		::System::Single globalPerObjectShadowDepthBias; // 0x28
		::System::Single globalPerObjectShadowNormalBias; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMPEROBJECTSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUSTOMPEROBJECTSHADOW_APPLY_OFFSET))(this);
		}
	};
}
