#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace miHoYo::HYG { class CustomLightShadow; }
namespace miHoYo::HYG { class CustomPerObjectShadow; }
namespace miHoYo::HYG { class CustomShadow; }
namespace miHoYo::HYG { class CustomShadowCascade; }
namespace miHoYo::HYG { class CustomTerrainShadow; }

#define MIHOYO_HYG_SHADOWFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xC108020)
#define MIHOYO_HYG_SHADOWFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xC107F50)
#define MIHOYO_HYG_SHADOWFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xC107F40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShadowFeature_TypeDefinitionIndex = 11574;

	class ShadowFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::miHoYo::HYG::CustomShadowCascade* cascadeSplits; // 0x18
		::miHoYo::HYG::CustomShadow* shadow; // 0x20
		::miHoYo::HYG::CustomLightShadow* LightShadow; // 0x28
		::miHoYo::HYG::CustomPerObjectShadow* PerObjectShadow; // 0x30
		::miHoYo::HYG::CustomTerrainShadow* TerrainShadow; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADOWFEATURE_APPLY_OFFSET))(this);
		}
	};
}
