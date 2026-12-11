#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_B098613AB6B1D069_A709F967860E9612_OFFSET UNITYSDK_OFFSET(0xD357920)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_B098613AB6B1D069__CTOR_OFFSET UNITYSDK_OFFSET(0xD357910)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceActorContext_B098613AB6B1D069_TypeDefinitionIndex = 18167;

	class PerformanceActorContext_B098613AB6B1D069 : public ::System::Object
	{
	public:
		::System::Nullable_1<::UnityEngine::Vector3> AE9F3EF0CBF8C038; // 0x10
		::System::Byte _padding0[0x8];
		::System::UInt32 A798D77589A1327C; // 0x20
		::UnityEngine::Quaternion AB765F4358E960D5; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_B098613AB6B1D069__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity A709F967860E9612()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_B098613AB6B1D069_A709F967860E9612_OFFSET))(this);
		}
	};
}
