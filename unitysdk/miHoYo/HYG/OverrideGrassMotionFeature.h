#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace UnityEngine::Rendering { template <typename T> class VolumeParameter_1; }

#define MIHOYO_HYG_OVERRIDEGRASSMOTIONFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xA1A7AC0)
#define MIHOYO_HYG_OVERRIDEGRASSMOTIONFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xA1A7870)
#define MIHOYO_HYG_OVERRIDEGRASSMOTIONFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xA1A8160)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideGrassMotionFeature_TypeDefinitionIndex = 24062;

	class OverrideGrassMotionFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::UnityEngine::Rendering::VolumeParameter_1<::System::Int32>* canvasResolutionX; // 0x18
		::UnityEngine::Rendering::VolumeParameter_1<::System::Int32>* canvasResolutionY; // 0x20
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* canvasOrthographicSize; // 0x28
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* movementScaleXZ; // 0x30
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* movementScaleY; // 0x38
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* cameraOffsetX; // 0x40
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* cameraOffsetY; // 0x48
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* cameraOffsetZ; // 0x50
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* farClipPlane; // 0x58
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* damping; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEGRASSMOTIONFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEGRASSMOTIONFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEGRASSMOTIONFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
