#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_A1D54055DE9E183D_E0690E075B2D3A05_OFFSET UNITYSDK_OFFSET(0xAEDDF80)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_A1D54055DE9E183D__CTOR_OFFSET UNITYSDK_OFFSET(0xAEDDF70)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_A1D54055DE9E183D_TypeDefinitionIndex = 591;

	class PerformanceManager_A1D54055DE9E183D : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager* BC616BB28EA26010; // 0x10
		::System::Boolean EB777ADEC3E11421; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_A1D54055DE9E183D__CTOR_OFFSET))(this);
		}

		::System::Void E0690E075B2D3A05()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_A1D54055DE9E183D_E0690E075B2D3A05_OFFSET))(this);
		}
	};
}
