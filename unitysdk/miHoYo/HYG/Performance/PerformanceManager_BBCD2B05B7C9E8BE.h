#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AC2FCAAC4A134200.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_BBCD2B05B7C9E8BE_F99121549F2D0A95_OFFSET UNITYSDK_OFFSET(0xAEDDF50)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_BBCD2B05B7C9E8BE__CTOR_OFFSET UNITYSDK_OFFSET(0xAEDA3E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_BBCD2B05B7C9E8BE_TypeDefinitionIndex = 590;

	class PerformanceManager_BBCD2B05B7C9E8BE : public ::System::Object
	{
	public:
		::System::Action* BC809350E7699DCA; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_BBCD2B05B7C9E8BE__CTOR_OFFSET))(this);
		}

		::System::Void F99121549F2D0A95(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_BBCD2B05B7C9E8BE_F99121549F2D0A95_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
