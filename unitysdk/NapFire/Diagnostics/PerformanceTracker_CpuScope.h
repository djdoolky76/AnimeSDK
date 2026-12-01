#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NapFire::Diagnostics { class PerformanceTracker; }
namespace System { class String; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x89E110)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x89E100)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTracker_CpuScope_TypeDefinitionIndex = 18198;

	struct alignas(8) PerformanceTracker_CpuScope
	{
		::NapFire::Diagnostics::PerformanceTracker* tracker; // 0x10
		::System::String* stage; // 0x18
		::System::Int64 started; // 0x20

		::System::Void _ctor(::NapFire::Diagnostics::PerformanceTracker* tracker, ::System::String* stage)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceTracker*, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUSCOPE__CTOR_OFFSET))(this, tracker, stage);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
