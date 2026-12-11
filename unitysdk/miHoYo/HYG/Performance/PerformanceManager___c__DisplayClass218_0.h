#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AC2FCAAC4A134200.h"

namespace System { class Action; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__DISPLAYCLASS218_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAED6FF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__DISPLAYCLASS218_0__TRYNPCUNEQUIPTOOL_B__0_OFFSET UNITYSDK_OFFSET(0xAEDDF10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__DISPLAYCLASS218_0__TRYNPCUNEQUIPTOOL_B__1_OFFSET UNITYSDK_OFFSET(0xAEDDF30)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager___c__DisplayClass218_0_TypeDefinitionIndex = 589;

	class PerformanceManager___c__DisplayClass218_0 : public ::System::Object
	{
	public:
		::System::Action* onFinished; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__DISPLAYCLASS218_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryNpcUnequipTool_b__0(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__DISPLAYCLASS218_0__TRYNPCUNEQUIPTOOL_B__0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void _TryNpcUnequipTool_b__1(::AC2FCAAC4A134200 EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER___C__DISPLAYCLASS218_0__TRYNPCUNEQUIPTOOL_B__1_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
