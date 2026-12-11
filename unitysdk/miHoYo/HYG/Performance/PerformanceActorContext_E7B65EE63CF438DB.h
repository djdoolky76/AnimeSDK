#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E7B65EE63CF438DB_EE5B76574CA641F6_OFFSET UNITYSDK_OFFSET(0xD357A00)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E7B65EE63CF438DB__CTOR_OFFSET UNITYSDK_OFFSET(0xD3579F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceActorContext_E7B65EE63CF438DB_TypeDefinitionIndex = 18168;

	class PerformanceActorContext_E7B65EE63CF438DB : public ::System::Object
	{
	public:
		::System::Boolean A3B295F84D49AC5D; // 0x10
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E7B65EE63CF438DB__CTOR_OFFSET))(this);
		}

		::System::Void EE5B76574CA641F6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E7B65EE63CF438DB_EE5B76574CA641F6_OFFSET))(this);
		}
	};
}
