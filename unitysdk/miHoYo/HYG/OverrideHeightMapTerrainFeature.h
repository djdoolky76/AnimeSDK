#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_OVERRIDEHEIGHTMAPTERRAINFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xA5E5880)
#define MIHOYO_HYG_OVERRIDEHEIGHTMAPTERRAINFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E5A00)
#define MIHOYO_HYG_OVERRIDEHEIGHTMAPTERRAINFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xA5E59F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideHeightMapTerrainFeature_TypeDefinitionIndex = 2737;

	class OverrideHeightMapTerrainFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Boolean enabled; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEHEIGHTMAPTERRAINFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEHEIGHTMAPTERRAINFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEHEIGHTMAPTERRAINFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
