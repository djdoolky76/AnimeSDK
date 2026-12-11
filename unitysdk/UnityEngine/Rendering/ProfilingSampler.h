#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Profiling { class CustomSampler; }
namespace UnityEngine::Profiling { class Recorder; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_BEGIN_OFFSET UNITYSDK_OFFSET(0x14C78C40)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_END_OFFSET UNITYSDK_OFFSET(0x14C793A0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x14C78F90)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x14C78BA0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x14C78D20)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x14C78C90)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x14C78E80)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUSAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x14C79410)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINERECORDER_OFFSET UNITYSDK_OFFSET(0x14C78F80)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINESAMPLER_OFFSET UNITYSDK_OFFSET(0x14C790A0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14C78E70)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_RECORDER_OFFSET UNITYSDK_OFFSET(0x14C79400)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_SAMPLER_OFFSET UNITYSDK_OFFSET(0x14C78C80)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_ISVALID_OFFSET UNITYSDK_OFFSET(0x14C793E0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_ENABLERECORDING_OFFSET UNITYSDK_OFFSET(0x14C78E30)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_INLINESAMPLER_OFFSET UNITYSDK_OFFSET(0x14C78E20)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x14C79090)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_SAMPLER_OFFSET UNITYSDK_OFFSET(0x14C794A0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C790B0)
#define UNITYENGINE_RENDERING_PROFILINGSAMPLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C78C30)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProfilingSampler_TypeDefinitionIndex = 54126;

	class ProfilingSampler : public ::System::Object
	{
	public:
		::UnityEngine::Profiling::Recorder* m_Recorder; // 0x10
		::System::String* _name_k__BackingField; // 0x18
		::UnityEngine::Profiling::CustomSampler* _inlineSampler_k__BackingField; // 0x20
		::UnityEngine::Profiling::CustomSampler* _sampler_k__BackingField; // 0x28
		::UnityEngine::Profiling::Recorder* m_InlineRecorder; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Int32 get_cpuSampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUSAMPLECOUNT_OFFSET))(this);
		}

		::System::Void Begin(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_BEGIN_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::UnityEngine::Profiling::CustomSampler* get_sampler()
		{
			return ((::UnityEngine::Profiling::CustomSampler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_SAMPLER_OFFSET))(this);
		}

		::System::Int32 get_gpuSampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUSAMPLECOUNT_OFFSET))(this);
		}

		::System::Single get_gpuElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_GPUELAPSEDTIME_OFFSET))(this);
		}

		::System::Void set_inlineSampler(::UnityEngine::Profiling::CustomSampler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Profiling::CustomSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_INLINESAMPLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_enableRecording(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_ENABLERECORDING_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_NAME_OFFSET))(this);
		}

		::System::Single get_inlineCpuElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUELAPSEDTIME_OFFSET))(this);
		}

		::UnityEngine::Profiling::Recorder* get_inlineRecorder()
		{
			return ((::UnityEngine::Profiling::Recorder*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINERECORDER_OFFSET))(this);
		}

		::System::Single get_cpuElapsedTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_CPUELAPSEDTIME_OFFSET))(this);
		}

		::System::Void set_name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Profiling::CustomSampler* get_inlineSampler()
		{
			return ((::UnityEngine::Profiling::CustomSampler*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINESAMPLER_OFFSET))(this);
		}

		::System::Void End(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_END_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_ISVALID_OFFSET))(this);
		}

		::UnityEngine::Profiling::Recorder* get_recorder()
		{
			return ((::UnityEngine::Profiling::Recorder*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_RECORDER_OFFSET))(this);
		}

		::System::Int32 get_inlineCpuSampleCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_GET_INLINECPUSAMPLECOUNT_OFFSET))(this);
		}

		::System::Void set_sampler(::UnityEngine::Profiling::CustomSampler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Profiling::CustomSampler*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROFILINGSAMPLER_SET_SAMPLER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
