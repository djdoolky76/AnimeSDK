#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_OVERRIDEVOLUMETRICFOGFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xCA17560)
#define MIHOYO_HYG_OVERRIDEVOLUMETRICFOGFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA17530)
#define MIHOYO_HYG_OVERRIDEVOLUMETRICFOGFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xCA17520)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideVolumetricFogFeature_TypeDefinitionIndex = 15243;

	class OverrideVolumetricFogFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Boolean enabledInPC; // 0x18
		::System::Boolean enabledInMobile; // 0x19

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEVOLUMETRICFOGFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEVOLUMETRICFOGFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEVOLUMETRICFOGFEATURE_APPLY_OFFSET))(this);
		}
	};
}
