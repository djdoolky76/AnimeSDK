#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_OVERRIDEBEACHTERRAINFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0x85B3890)
#define MIHOYO_HYG_OVERRIDEBEACHTERRAINFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x85B3B30)
#define MIHOYO_HYG_OVERRIDEBEACHTERRAINFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x85B3B20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideBeachTerrainFeature_TypeDefinitionIndex = 128;

	class OverrideBeachTerrainFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Boolean enableTerrainBlend; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBEACHTERRAINFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBEACHTERRAINFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEBEACHTERRAINFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
