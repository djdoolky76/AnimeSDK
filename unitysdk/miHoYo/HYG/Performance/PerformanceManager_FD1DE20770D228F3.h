#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FD1DE20770D228F3_F7738999DE664C07_OFFSET UNITYSDK_OFFSET(0xAEDD490)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FD1DE20770D228F3__CTOR_OFFSET UNITYSDK_OFFSET(0xAED2D20)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_FD1DE20770D228F3_TypeDefinitionIndex = 580;

	class PerformanceManager_FD1DE20770D228F3 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager* BC616BB28EA26010; // 0x10
		::System::Boolean E0152A80D423D3D1; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FD1DE20770D228F3__CTOR_OFFSET))(this);
		}

		::System::Void F7738999DE664C07()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FD1DE20770D228F3_F7738999DE664C07_OFFSET))(this);
		}
	};
}
