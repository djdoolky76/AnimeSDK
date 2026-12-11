#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OceanRender/UGCOceanRenderManager_OceanQuality.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_OCEANFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xA4B5000)
#define MIHOYO_HYG_OCEANFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xA4B4FF0)
#define MIHOYO_HYG_OCEANFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xA4B4FE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OceanFeature_TypeDefinitionIndex = 25076;

	class OceanFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::miHoYo::HYG::OceanRender::UGCOceanRenderManager_OceanQuality oceanQuality; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OCEANFEATURE_APPLY_OFFSET))(this);
		}
	};
}
