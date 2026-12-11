#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder.h"
#include "unitysdk/Unity/Profiling/LowLevel/Unsafe/ProfilerRecorderHandle.h"

namespace System { class String; }

#define UNITYENGINE_PROFILING_RECORDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x150875B0)
#define UNITYENGINE_PROFILING_RECORDER_GET_ELAPSEDNANOSECONDS_OFFSET UNITYSDK_OFFSET(0x15087350)
#define UNITYENGINE_PROFILING_RECORDER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x15087540)
#define UNITYENGINE_PROFILING_RECORDER_GET_GPUELAPSEDNANOSECONDS_OFFSET UNITYSDK_OFFSET(0x15087750)
#define UNITYENGINE_PROFILING_RECORDER_GET_GPUSAMPLEBLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x15087660)
#define UNITYENGINE_PROFILING_RECORDER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x150875A0)
#define UNITYENGINE_PROFILING_RECORDER_GET_OFFSET UNITYSDK_OFFSET(0x15087450)
#define UNITYENGINE_PROFILING_RECORDER_GET_SAMPLEBLOCKCOUNT_OFFSET UNITYSDK_OFFSET(0x15087960)
#define UNITYENGINE_PROFILING_RECORDER_SETENABLED_OFFSET UNITYSDK_OFFSET(0x150873D0)
#define UNITYENGINE_PROFILING_RECORDER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x150877D0)
#define UNITYENGINE_PROFILING_RECORDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15087320)
#define UNITYENGINE_PROFILING_RECORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15087340)
#define UNITYENGINE_PROFILING_RECORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x15087260)

namespace UnityEngine::Profiling
{
	inline static constexpr unsigned int Recorder_TypeDefinitionIndex = 52759;

	class Recorder : public ::System::Object
	{
	public:
		static ::UnityEngine::Profiling::Recorder** StaticGet_s_InvalidRecorder()
		{
			return (::UnityEngine::Profiling::Recorder**)Il2CppClass::FromTypeDefinitionIndex(Recorder_TypeDefinitionIndex)->GetStaticField(0x2A4F8, 2);
		}
		::Unity::Profiling::ProfilerRecorder m_RecorderCPU; // 0x10
		::Unity::Profiling::ProfilerRecorder m_RecorderGPU; // 0x18

		::System::Void _ctor(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER__CTOR_1_OFFSET))(this);
		}

		::System::Int64 get_elapsedNanoseconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_GET_ELAPSEDNANOSECONDS_OFFSET))(this);
		}

		::System::Void SetEnabled(::System::Boolean E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_SETENABLED_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::UnityEngine::Profiling::Recorder* Get(::System::String* F294BD6BC660BC21)
		{
			return ((::UnityEngine::Profiling::Recorder*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_GET_OFFSET))(F294BD6BC660BC21);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_GET_ENABLED_OFFSET))(this);
		}

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_GET_ISVALID_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_FINALIZE_OFFSET))(this);
		}

		::System::Int32 get_gpuSampleBlockCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_GET_GPUSAMPLEBLOCKCOUNT_OFFSET))(this);
		}

		::System::Int64 get_gpuElapsedNanoseconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_GET_GPUELAPSEDNANOSECONDS_OFFSET))(this);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_sampleBlockCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PROFILING_RECORDER_GET_SAMPLEBLOCKCOUNT_OFFSET))(this);
		}
	};
}
