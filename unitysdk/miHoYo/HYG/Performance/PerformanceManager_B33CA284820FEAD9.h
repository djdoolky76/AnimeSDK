#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_B33CA284820FEAD9_BA9C7D1AE2CAB468_OFFSET UNITYSDK_OFFSET(0xAEDDFD0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_B33CA284820FEAD9__CTOR_OFFSET UNITYSDK_OFFSET(0xAED0B10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_B33CA284820FEAD9_TypeDefinitionIndex = 593;

	class PerformanceManager_B33CA284820FEAD9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_B33CA284820FEAD9__CTOR_OFFSET))(this);
		}

		::System::Void BA9C7D1AE2CAB468()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_B33CA284820FEAD9_BA9C7D1AE2CAB468_OFFSET))(this);
		}
	};
}
