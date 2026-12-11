#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/ReflectionProbeResolutionQuality.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_REFLECTIONPROBEFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xC665280)
#define MIHOYO_HYG_REFLECTIONPROBEFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xC6655E0)
#define MIHOYO_HYG_REFLECTIONPROBEFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xC665270)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReflectionProbeFeature_TypeDefinitionIndex = 13654;

	class ReflectionProbeFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Boolean probeBoxProjection; // 0x18
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::ReflectionProbeResolutionQuality defaultProbeResolutionQuality; // 0x1C
		::System::Int32 probeResolutionLow; // 0x20
		::System::Int32 probeResolutionMedium; // 0x24
		::System::Int32 probeResolutionHigh; // 0x28
		::System::Boolean fourFramesConvolution; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEFEATURE_APPLY_OFFSET))(this);
		}
	};
}
