#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_GTAOFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xB74D3C0)
#define MIHOYO_HYG_GTAOFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xB74D380)
#define MIHOYO_HYG_GTAOFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xB74D530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GTAOFeature_TypeDefinitionIndex = 8640;

	class GTAOFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Boolean enableGTAO; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GTAOFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GTAOFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GTAOFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
