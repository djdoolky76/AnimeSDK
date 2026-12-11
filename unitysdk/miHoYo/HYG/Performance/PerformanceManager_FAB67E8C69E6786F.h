#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FAB67E8C69E6786F_EBE7F4FAD37AAEF7_OFFSET UNITYSDK_OFFSET(0xAED4F50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FAB67E8C69E6786F__CTOR_OFFSET UNITYSDK_OFFSET(0xAED4F40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_FAB67E8C69E6786F_TypeDefinitionIndex = 581;

	class PerformanceManager_FAB67E8C69E6786F : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager* BC616BB28EA26010; // 0x10
		::System::Action* B3D271288425E9AB; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FAB67E8C69E6786F__CTOR_OFFSET))(this);
		}

		::System::Void EBE7F4FAD37AAEF7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_FAB67E8C69E6786F_EBE7F4FAD37AAEF7_OFFSET))(this);
		}
	};
}
