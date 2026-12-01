#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire::Diagnostics { class NapFireGpuSampler; }
namespace NapFire::Diagnostics { class PerformanceWindow; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUMETRIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D734F20)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTracker_GpuMetric_TypeDefinitionIndex = 18196;

	class PerformanceTracker_GpuMetric : public ::System::Object
	{
	public:
		::NapFire::Diagnostics::PerformanceWindow* Window; // 0x10
		::NapFire::Diagnostics::NapFireGpuSampler* Sampler; // 0x18
		::System::Double LastValidTime; // 0x20
		::System::Int32 RequestedFrame; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUMETRIC__CTOR_OFFSET))(this);
		}
	};
}
