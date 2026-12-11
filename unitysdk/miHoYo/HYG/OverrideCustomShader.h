#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowFilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { template <typename T> class VolumeParameter_1; }

#define MIHOYO_HYG_OVERRIDECUSTOMSHADER_APPLY_OFFSET UNITYSDK_OFFSET(0xC73C1E0)
#define MIHOYO_HYG_OVERRIDECUSTOMSHADER__CTOR_OFFSET UNITYSDK_OFFSET(0xC73C940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideCustomShader_TypeDefinitionIndex = 14013;

	class OverrideCustomShader : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* forceOffOnPC; // 0x10
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* forceOffOnMobile; // 0x18
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* forceMaxShadowDistanceOnPC; // 0x20
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* forceMaxShadowDistanceOnMobile; // 0x28
		::UnityEngine::Rendering::ClampedFloatParameter* shadowDepthBias; // 0x30
		::UnityEngine::Rendering::ClampedFloatParameter* shadowNormalBias; // 0x38
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* softShadowsSupported; // 0x40
		::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::Universal::SoftShadowFilter>* softShadowFilter; // 0x48
		::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::Universal::SoftShadowQuality>* softShadowQuality; // 0x50
		::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::Universal::SoftShadowQuality>* additionalSoftShadowQuality; // 0x58
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* PCSSSearchRadius; // 0x60
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* PCSSFilterRadius; // 0x68
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* PCSSTransitionDistance; // 0x70
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* PCSSPerObjectShadowFilterRadiusScale; // 0x78
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* conservativeEnclosingSphere; // 0x80
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* shadowSizeCullScaleOnPC; // 0x88
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* shadowSizeCullScaleOnMobile; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDECUSTOMSHADER__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDECUSTOMSHADER_APPLY_OFFSET))(this);
		}
	};
}
