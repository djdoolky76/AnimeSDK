#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace miHoYo::HYG::Performance { class PerformanceActorContext; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E2C08F44B485695D_A41229789C863F9A_OFFSET UNITYSDK_OFFSET(0xD357C70)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E2C08F44B485695D_A6E158A5C8DF2DCE_OFFSET UNITYSDK_OFFSET(0xD357C20)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E2C08F44B485695D__CTOR_OFFSET UNITYSDK_OFFSET(0xD357C10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceActorContext_E2C08F44B485695D_TypeDefinitionIndex = 18169;

	class PerformanceActorContext_E2C08F44B485695D : public ::System::Object
	{
	public:
		::System::Action* EFD8455052ECA58F; // 0x10
		::miHoYo::HYG::Performance::PerformanceActorContext* BC616BB28EA26010; // 0x18
		::System::Boolean E69459B2A5420E12; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E2C08F44B485695D__CTOR_OFFSET))(this);
		}

		::System::Void A6E158A5C8DF2DCE(::System::Boolean EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E2C08F44B485695D_A6E158A5C8DF2DCE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Boolean A41229789C863F9A()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEACTORCONTEXT_E2C08F44B485695D_A41229789C863F9A_OFFSET))(this);
		}
	};
}
