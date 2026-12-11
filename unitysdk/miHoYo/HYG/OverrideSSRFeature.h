#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_SSRSettings; }

#define MIHOYO_HYG_OVERRIDESSRFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xB0A2000)
#define MIHOYO_HYG_OVERRIDESSRFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0A2270)
#define MIHOYO_HYG_OVERRIDESSRFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xB0A2260)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideSSRFeature_TypeDefinitionIndex = 6134;

	class OverrideSSRFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* m_Settings; // 0x18
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* m_WaterSettings; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESSRFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESSRFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDESSRFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
