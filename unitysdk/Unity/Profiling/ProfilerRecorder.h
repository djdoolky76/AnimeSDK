#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorderOptions.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder_ControlOptions.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorder_CountOptions.h"
#include "unitysdk/Unity/Profiling/LowLevel/Unsafe/ProfilerRecorderHandle.h"
#include "unitysdk/Unity/Profiling/ProfilerCategory.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Unity/Profiling/ProfilerRecorderSample.h"

namespace System { class String; }

#define UNITY_PROFILING_PROFILERRECORDER_CHECKINITIALIZEDANDTHROW_OFFSET UNITYSDK_OFFSET(0x15030460)
#define UNITY_PROFILING_PROFILERRECORDER_CONTROL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15030570)
#define UNITY_PROFILING_PROFILERRECORDER_CONTROL_OFFSET UNITYSDK_OFFSET(0x15030550)
#define UNITY_PROFILING_PROFILERRECORDER_CREATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150309F0)
#define UNITY_PROFILING_PROFILERRECORDER_CREATE_OFFSET UNITYSDK_OFFSET(0x15030640)
#define UNITY_PROFILING_PROFILERRECORDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15030A80)
#define UNITY_PROFILING_PROFILERRECORDER_GETCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x150306A0)
#define UNITY_PROFILING_PROFILERRECORDER_GETCOUNT_OFFSET UNITYSDK_OFFSET(0x15030680)
#define UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUEASDOUBLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x150305A0)
#define UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUEASDOUBLE_OFFSET UNITYSDK_OFFSET(0x15030580)
#define UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15030830)
#define UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUE_OFFSET UNITYSDK_OFFSET(0x15030810)
#define UNITY_PROFILING_PROFILERRECORDER_GETRUNNING_INJECTED_OFFSET UNITYSDK_OFFSET(0x15030740)
#define UNITY_PROFILING_PROFILERRECORDER_GETRUNNING_OFFSET UNITYSDK_OFFSET(0x150304B0)
#define UNITY_PROFILING_PROFILERRECORDER_GETSAMPLEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x15030890)
#define UNITY_PROFILING_PROFILERRECORDER_GETSAMPLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x15030840)
#define UNITY_PROFILING_PROFILERRECORDER_GETSAMPLE_OFFSET UNITYSDK_OFFSET(0x15030960)
#define UNITY_PROFILING_PROFILERRECORDER_GETVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x150305B0)
#define UNITY_PROFILING_PROFILERRECORDER_GETVALID_OFFSET UNITYSDK_OFFSET(0x150306E0)
#define UNITY_PROFILING_PROFILERRECORDER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x15030AB0)
#define UNITY_PROFILING_PROFILERRECORDER_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x15030400)
#define UNITY_PROFILING_PROFILERRECORDER_GET_LASTVALUEASDOUBLE_OFFSET UNITYSDK_OFFSET(0x15030900)
#define UNITY_PROFILING_PROFILERRECORDER_GET_LASTVALUE_OFFSET UNITYSDK_OFFSET(0x150308A0)
#define UNITY_PROFILING_PROFILERRECORDER_GET_VALID_OFFSET UNITYSDK_OFFSET(0x150306B0)
#define UNITY_PROFILING_PROFILERRECORDER_STARTNEW_1_OFFSET UNITYSDK_OFFSET(0x15030A00)
#define UNITY_PROFILING_PROFILERRECORDER_STARTNEW_OFFSET UNITYSDK_OFFSET(0x150304D0)
#define UNITY_PROFILING_PROFILERRECORDER_START_OFFSET UNITYSDK_OFFSET(0x150307B0)
#define UNITY_PROFILING_PROFILERRECORDER_STOP_OFFSET UNITYSDK_OFFSET(0x15030750)
#define UNITY_PROFILING_PROFILERRECORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15030510)
#define UNITY_PROFILING_PROFILERRECORDER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15030700)
#define UNITY_PROFILING_PROFILERRECORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x150305C0)

namespace Unity::Profiling
{
	inline static constexpr unsigned int ProfilerRecorder_TypeDefinitionIndex = 52000;

	struct alignas(4) ProfilerRecorder
	{
		::System::UInt64 handle; // 0x10

		::System::Void _ctor(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::PVOID E5D95525B0DCAB8F, ::System::Int32 ED5E836A6F16DC96, ::System::Int32 FA172B34FBD2D791, ::Unity::Profiling::ProfilerRecorderOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Profiling::ProfilerCategory, ::PVOID, ::System::Int32, ::System::Int32, ::Unity::Profiling::ProfilerRecorderOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER__CTOR_OFFSET))(this, AF949F9195C8A1B0, E5D95525B0DCAB8F, ED5E836A6F16DC96, FA172B34FBD2D791, ACC27FDF5E202582);
		}

		::System::Void _ctor_1(::Unity::Profiling::ProfilerMarker E782DC0FAA5E38E4, ::System::Int32 FA172B34FBD2D791, ::Unity::Profiling::ProfilerRecorderOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Profiling::ProfilerMarker, ::System::Int32, ::Unity::Profiling::ProfilerRecorderOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER__CTOR_1_OFFSET))(this, E782DC0FAA5E38E4, FA172B34FBD2D791, ACC27FDF5E202582);
		}

		::System::Void _ctor_2(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle E4269CA882C4F8BF, ::System::Int32 FA172B34FBD2D791, ::Unity::Profiling::ProfilerRecorderOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle, ::System::Int32, ::Unity::Profiling::ProfilerRecorderOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER__CTOR_2_OFFSET))(this, E4269CA882C4F8BF, FA172B34FBD2D791, ACC27FDF5E202582);
		}

		::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GET_ISRUNNING_OFFSET))(this);
		}

		/*
		static ::Unity::Profiling::ProfilerRecorder StartNew(::Unity::Profiling::ProfilerMarker E782DC0FAA5E38E4, ::System::Int32 FA172B34FBD2D791, ::Unity::Profiling::ProfilerRecorderOptions ACC27FDF5E202582)
		{
			return ((::Unity::Profiling::ProfilerRecorder(*)(::Unity::Profiling::ProfilerMarker, ::System::Int32, ::Unity::Profiling::ProfilerRecorderOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_STARTNEW_OFFSET))(E782DC0FAA5E38E4, FA172B34FBD2D791, ACC27FDF5E202582);
		}
		*/

		/*
		static ::System::Void Control(::Unity::Profiling::ProfilerRecorder E60C781D5FF2FD9B, ::Unity::Profiling::ProfilerRecorder_ControlOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::Unity::Profiling::ProfilerRecorder, ::Unity::Profiling::ProfilerRecorder_ControlOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_CONTROL_OFFSET))(E60C781D5FF2FD9B, ACC27FDF5E202582);
		}
		*/

		/*
		static ::System::Double GetLastValueAsDouble(::Unity::Profiling::ProfilerRecorder E60C781D5FF2FD9B)
		{
			return ((::System::Double(*)(::Unity::Profiling::ProfilerRecorder))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUEASDOUBLE_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Boolean GetValid_Injected(::Unity::Profiling::ProfilerRecorder& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::Unity::Profiling::ProfilerRecorder&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETVALID_INJECTED_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::System::Int32 GetCount(::Unity::Profiling::ProfilerRecorder E60C781D5FF2FD9B, ::Unity::Profiling::ProfilerRecorder_CountOptions F814B32E2A58BA13)
		{
			return ((::System::Int32(*)(::Unity::Profiling::ProfilerRecorder, ::Unity::Profiling::ProfilerRecorder_CountOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETCOUNT_OFFSET))(E60C781D5FF2FD9B, F814B32E2A58BA13);
		}
		*/

		/*
		static ::System::Void Control_Injected(::Unity::Profiling::ProfilerRecorder& E60C781D5FF2FD9B, ::Unity::Profiling::ProfilerRecorder_ControlOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::Unity::Profiling::ProfilerRecorder&, ::Unity::Profiling::ProfilerRecorder_ControlOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_CONTROL_INJECTED_OFFSET))(E60C781D5FF2FD9B, ACC27FDF5E202582);
		}
		*/

		::System::Boolean get_Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GET_VALID_OFFSET))(this);
		}

		::System::Void CheckInitializedAndThrow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_CHECKINITIALIZEDANDTHROW_OFFSET))(this);
		}

		/*
		static ::System::Boolean GetRunning(::Unity::Profiling::ProfilerRecorder E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::Unity::Profiling::ProfilerRecorder))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETRUNNING_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_STOP_OFFSET))(this);
		}

		/*
		static ::System::Double GetLastValueAsDouble_Injected(::Unity::Profiling::ProfilerRecorder& E60C781D5FF2FD9B)
		{
			return ((::System::Double(*)(::Unity::Profiling::ProfilerRecorder&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUEASDOUBLE_INJECTED_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_START_OFFSET))(this);
		}

		/*
		static ::System::Int64 GetLastValue(::Unity::Profiling::ProfilerRecorder E60C781D5FF2FD9B)
		{
			return ((::System::Int64(*)(::Unity::Profiling::ProfilerRecorder))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUE_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		/*
		static ::Unity::Profiling::ProfilerRecorderSample GetSampleInternal(::Unity::Profiling::ProfilerRecorder E60C781D5FF2FD9B, ::System::Int32 A49D34EC4D431153)
		{
			return ((::Unity::Profiling::ProfilerRecorderSample(*)(::Unity::Profiling::ProfilerRecorder, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETSAMPLEINTERNAL_OFFSET))(E60C781D5FF2FD9B, A49D34EC4D431153);
		}
		*/

		::System::Int64 get_LastValue()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GET_LASTVALUE_OFFSET))(this);
		}

		::System::Double get_LastValueAsDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GET_LASTVALUEASDOUBLE_OFFSET))(this);
		}

		/*
		static ::System::Int64 GetLastValue_Injected(::Unity::Profiling::ProfilerRecorder& E60C781D5FF2FD9B)
		{
			return ((::System::Int64(*)(::Unity::Profiling::ProfilerRecorder&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETLASTVALUE_INJECTED_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		::Unity::Profiling::ProfilerRecorderSample GetSample(::System::Int32 A49D34EC4D431153)
		{
			return ((::Unity::Profiling::ProfilerRecorderSample(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETSAMPLE_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::Unity::Profiling::ProfilerRecorder Create(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle E4269CA882C4F8BF, ::System::Int32 B51531A4BA40B508, ::Unity::Profiling::ProfilerRecorderOptions ACC27FDF5E202582)
		{
			return ((::Unity::Profiling::ProfilerRecorder(*)(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle, ::System::Int32, ::Unity::Profiling::ProfilerRecorderOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_CREATE_OFFSET))(E4269CA882C4F8BF, B51531A4BA40B508, ACC27FDF5E202582);
		}
		*/

		/*
		static ::Unity::Profiling::ProfilerRecorder StartNew_1(::Unity::Profiling::ProfilerCategory AF949F9195C8A1B0, ::System::String* E5D95525B0DCAB8F, ::System::Int32 FA172B34FBD2D791, ::Unity::Profiling::ProfilerRecorderOptions ACC27FDF5E202582)
		{
			return ((::Unity::Profiling::ProfilerRecorder(*)(::Unity::Profiling::ProfilerCategory, ::System::String*, ::System::Int32, ::Unity::Profiling::ProfilerRecorderOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_STARTNEW_1_OFFSET))(AF949F9195C8A1B0, E5D95525B0DCAB8F, FA172B34FBD2D791, ACC27FDF5E202582);
		}
		*/

		/*
		static ::System::Void Create_Injected(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle& E4269CA882C4F8BF, ::System::Int32 B51531A4BA40B508, ::Unity::Profiling::ProfilerRecorderOptions ACC27FDF5E202582, ::Unity::Profiling::ProfilerRecorder& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Profiling::LowLevel::Unsafe::ProfilerRecorderHandle&, ::System::Int32, ::Unity::Profiling::ProfilerRecorderOptions, ::Unity::Profiling::ProfilerRecorder&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_CREATE_INJECTED_OFFSET))(E4269CA882C4F8BF, B51531A4BA40B508, ACC27FDF5E202582, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Int32 GetCount_Injected(::Unity::Profiling::ProfilerRecorder& E60C781D5FF2FD9B, ::Unity::Profiling::ProfilerRecorder_CountOptions F814B32E2A58BA13)
		{
			return ((::System::Int32(*)(::Unity::Profiling::ProfilerRecorder&, ::Unity::Profiling::ProfilerRecorder_CountOptions))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETCOUNT_INJECTED_OFFSET))(E60C781D5FF2FD9B, F814B32E2A58BA13);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_DISPOSE_OFFSET))(this);
		}

		/*
		static ::System::Boolean GetRunning_Injected(::Unity::Profiling::ProfilerRecorder& E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::Unity::Profiling::ProfilerRecorder&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETRUNNING_INJECTED_OFFSET))(E60C781D5FF2FD9B);
		}
		*/

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GET_COUNT_OFFSET))(this);
		}

		/*
		static ::System::Void GetSampleInternal_Injected(::Unity::Profiling::ProfilerRecorder& E60C781D5FF2FD9B, ::System::Int32 A49D34EC4D431153, ::Unity::Profiling::ProfilerRecorderSample& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::Unity::Profiling::ProfilerRecorder&, ::System::Int32, ::Unity::Profiling::ProfilerRecorderSample&))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETSAMPLEINTERNAL_INJECTED_OFFSET))(E60C781D5FF2FD9B, A49D34EC4D431153, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Boolean GetValid(::Unity::Profiling::ProfilerRecorder E60C781D5FF2FD9B)
		{
			return ((::System::Boolean(*)(::Unity::Profiling::ProfilerRecorder))((::PBYTE)hIl2Cpp + UNITY_PROFILING_PROFILERRECORDER_GETVALID_OFFSET))(E60C781D5FF2FD9B);
		}
		*/
	};
}
