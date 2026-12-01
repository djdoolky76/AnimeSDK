#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NapFire::Diagnostics { class NapFireGpuSampler; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x89E250)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x89E200)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTracker_GpuScope_TypeDefinitionIndex = 18199;

	struct alignas(8) PerformanceTracker_GpuScope
	{
		::UnityEngine::Rendering::CommandBuffer* commands; // 0x10
		::NapFire::Diagnostics::NapFireGpuSampler* sampler; // 0x18

		::System::Void _ctor(::UnityEngine::Rendering::CommandBuffer* commands, ::NapFire::Diagnostics::NapFireGpuSampler* sampler)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Diagnostics::NapFireGpuSampler*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUSCOPE__CTOR_OFFSET))(this, commands, sampler);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
