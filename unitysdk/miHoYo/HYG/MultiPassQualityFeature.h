#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

#define MIHOYO_HYG_MULTIPASSQUALITYFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0xB1113B0)
#define MIHOYO_HYG_MULTIPASSQUALITYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0xB111540)
#define MIHOYO_HYG_MULTIPASSQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xB111530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiPassQualityFeature_TypeDefinitionIndex = 6393;

	class MultiPassQualityFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Single drawCountScale; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPASSQUALITYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPASSQUALITYFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPASSQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}
	};
}
