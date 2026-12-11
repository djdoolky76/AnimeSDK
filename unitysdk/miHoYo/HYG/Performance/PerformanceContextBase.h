#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE_CHECKALIVE_OFFSET UNITYSDK_OFFSET(0xA53BDA0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE_END_OFFSET UNITYSDK_OFFSET(0xA53BCD0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE_GET_ISENDED_OFFSET UNITYSDK_OFFSET(0xA53BE40)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA53BE50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceContextBase_TypeDefinitionIndex = 25245;

	class PerformanceContextBase : public ::System::Object
	{
	public:
		::System::Boolean _ended; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE__CTOR_OFFSET))(this);
		}

		::System::Void End()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE_END_OFFSET))(this);
		}

		::System::Void CheckAlive(::System::String* E5FB7B2459A7C620)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE_CHECKALIVE_OFFSET))(this, E5FB7B2459A7C620);
		}

		::System::Boolean get_IsEnded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCECONTEXTBASE_GET_ISENDED_OFFSET))(this);
		}
	};
}
