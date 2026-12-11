#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_ANISOTROPICFILTERINGFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xB6A8900)
#define MIHOYO_HYG_ANISOTROPICFILTERINGFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xB6A89E0)
#define MIHOYO_HYG_ANISOTROPICFILTERINGFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xB6A8A20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AnisotropicFilteringFeature_TypeDefinitionIndex = 8365;

	class AnisotropicFilteringFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Int32 forceMinAnisoLevel; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANISOTROPICFILTERINGFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANISOTROPICFILTERINGFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ANISOTROPICFILTERINGFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
