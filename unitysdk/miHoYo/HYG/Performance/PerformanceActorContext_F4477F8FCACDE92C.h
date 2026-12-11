#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_F4477F8FCACDE92C_E02B56070BA11F45_OFFSET UNITYSDK_OFFSET(0xD3578E0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_F4477F8FCACDE92C__CTOR_OFFSET UNITYSDK_OFFSET(0xD3578D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceActorContext_F4477F8FCACDE92C_TypeDefinitionIndex = 18166;

	class PerformanceActorContext_F4477F8FCACDE92C : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity F634B02039E5079C; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_F4477F8FCACDE92C__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity E02B56070BA11F45()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_F4477F8FCACDE92C_E02B56070BA11F45_OFFSET))(this);
		}
	};
}
