#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class ProfilingSampler; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_BEGIN_OFFSET UNITYSDK_OFFSET(0x1D72B0A0)
#define NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_END_OFFSET UNITYSDK_OFFSET(0x1D72B0F0)
#define NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_GET_ENABLERECORDING_OFFSET UNITYSDK_OFFSET(0x1D72AF80)
#define NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_GET_GPUELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x1D72AFC0)
#define NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_GET_GPUSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x1D72AFA0)
#define NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_SET_ENABLERECORDING_OFFSET UNITYSDK_OFFSET(0x1D72AF90)
#define NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D72AFE0)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int NapFireGpuSampler_TypeDefinitionIndex = 18185;

	class NapFireGpuSampler : public ::System::Object
	{
	public:
		::UnityEngine::NAPRenderPipeline0::ProfilingSampler* sampler; // 0x10
		::System::Boolean _enableRecording_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER__CTOR_OFFSET))(this, name);
		}

		::System::Boolean get_enableRecording()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_GET_ENABLERECORDING_OFFSET))(this);
		}

		::System::Void set_enableRecording(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_SET_ENABLERECORDING_OFFSET))(this, value);
		}

		::System::Int32 get_gpuSampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_GET_GPUSAMPLECOUNT_OFFSET))(this);
		}

		::System::Single get_gpuElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_GET_GPUELAPSEDTIME_OFFSET))(this);
		}

		::System::Void Begin(::UnityEngine::Rendering::CommandBuffer* cmd)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_BEGIN_OFFSET))(this, cmd);
		}

		::System::Void End(::UnityEngine::Rendering::CommandBuffer* cmd)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_NAPFIREGPUSAMPLER_END_OFFSET))(this, cmd);
		}
	};
}
