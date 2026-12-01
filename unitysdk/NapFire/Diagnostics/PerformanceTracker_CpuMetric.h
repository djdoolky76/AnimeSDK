#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire::Diagnostics { class PerformanceWindow; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUMETRIC_ADVANCE_OFFSET UNITYSDK_OFFSET(0x1D7352B0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUMETRIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D735230)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTracker_CpuMetric_TypeDefinitionIndex = 18195;

	class PerformanceTracker_CpuMetric : public ::System::Object
	{
	public:
		::NapFire::Diagnostics::PerformanceWindow* Window; // 0x10
		::System::Int32 Frame; // 0x18
		::System::Byte _padding0[0x4];
		::System::Double Pending; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUMETRIC__CTOR_OFFSET))(this);
		}

		::System::Void Advance(::System::Int32 frame)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_CPUMETRIC_ADVANCE_OFFSET))(this, frame);
		}
	};
}
